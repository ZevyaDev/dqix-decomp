#define __STDC_UTF_16__ 1
#define __STDC_UTF_32__ 1
#define _GNU_SOURCE 1
 
 
 
 
#define ARM _Pragma("thumb off")
#define THUMB _Pragma("thumb on")
#define NULL 0
 
struct AllocatorBase
{
 struct VTable
 {
 typedef void* (*PFNAllocate)(AllocatorBase*, unsigned int);
 typedef void (*PFNFree)(AllocatorBase*, void*);
 PFNAllocate allocate;
 PFNFree free;
 };
 const VTable* pVTable;
};
 
 
 
#define ALLOCATOR_SIGNATURE_HPXE 0x45585048
#define ALLOCATOR_SIGNATURE_HMRF 0x46524d48
#define ALLOCATOR_SIGNATURE_HTNU 0x554e5448
struct SignedAllocatorHeader;
class SignedAllocatorList
{
public:
 SignedAllocatorHeader* pFirst;
 SignedAllocatorHeader* pLast;
 unsigned short numElements;
 unsigned short signatureLength;
 void Initialize(unsigned short signatureLength);
 void DoInitialInsertion(SignedAllocatorHeader* what);
 void InsertAtEnd(SignedAllocatorHeader* what);
 void InsertAtStart(SignedAllocatorHeader* what);
 void InsertBefore(SignedAllocatorHeader* where, SignedAllocatorHeader* what);
 void Remove(SignedAllocatorHeader* what);
 SignedAllocatorHeader* ElementAfter(SignedAllocatorHeader* what);
 SignedAllocatorHeader* ElementBefore(SignedAllocatorHeader* what);
 SignedAllocatorHeader* GetNthElement(unsigned int n);
};
struct SignedAllocatorHeader
{
 unsigned int signature;
 SignedAllocatorHeader* pPrevAllocator;
 SignedAllocatorHeader* pNextAllocator;
 SignedAllocatorList children;
 void* allocBegin;
 void* allocEnd;
 int clearFlags;
};
namespace AllocatorTree
{
 SignedAllocatorHeader* GetParent(SignedAllocatorList* searchTree, SignedAllocatorHeader* alloc);
 SignedAllocatorList* GetListContainingAllocator(SignedAllocatorHeader* allocator);
 void InsertNewAndPopulateHeader(SignedAllocatorHeader* allocator, unsigned int sig,
 void* allocBegin, void* allocEnd, unsigned short clearFlags);
 void Remove(SignedAllocatorHeader* alloc);
}
class UnusedSignedAllocator
{
public:
 struct Block
 {
 Block* pNext;
 };
 SignedAllocatorHeader header;
 Block* pFirstAvailableBlock;
 unsigned int blockSize;
private:
 static Block* PopFrontAndUpdate(Block** ppBlock);
public:
 void* Allocate();
 void Free(void* data);
};
 
class HMRFAllocator
{
public:
 struct SavedState
 {
 int id;
 unsigned int startAddress;
 unsigned int endAddress;
 SavedState* pPrev;
 };
 struct Block
 {
 unsigned int startAddress;
 unsigned int endAddress;
 void* AllocateForward(unsigned int len, unsigned int alignment);
 void* AllocateBackward(unsigned int len, unsigned int alignment);
 };
public:
 SignedAllocatorHeader header;
 Block block;
 SavedState* newestState;
 static HMRFAllocator* CreateInRegion(void* start, void* end, unsigned short clearFlags);
 void FreeFront();
 void FreeBack();
 static HMRFAllocator* CreateAtLocation(void* where, unsigned int size, unsigned short clearFlags);
 void RemoveFromTree();
 void* Allocate(unsigned int len, int alignAndDirection);
 void Free(int flags);
 unsigned int GetMaxPossibleAllocation(int alignAndDir);
 bool SaveCurrentState(int id);
 bool RestoreState(int id);
};
 
class HPXEAllocator
{
public:
 struct Block
 {
 unsigned short signature;
 unsigned short coalescenceData;
 unsigned int size;
 Block* pPrev;
 Block* pNext;
 };
 struct BlockList
 {
 Block* pFirst;
 Block* pLast;
 Block* RemoveAndGetPrevious(Block* block);
 Block* InsertAfter(Block* newBlock, Block* previous);
 };
 struct MemoryRangeDescription
 {
 unsigned int beginAddr;
 unsigned int endAddr;
 void PopulateFromBlock(Block* block);
 Block* CreateBlock(unsigned short signature);
 };
 struct BlockManager
 {
 BlockList freeBlocks;
 BlockList usedBlocks;
 unsigned short unknown_34;
 unsigned short blockSelectFlags;
 void* AllocateFromFreeBlock(Block* freeNode, unsigned int effStart, unsigned int length, unsigned short reversed);
 bool FreeMemoryRange(const MemoryRangeDescription& range);
 };
public:
 SignedAllocatorHeader header;
 BlockManager blocks;
private:
 static HPXEAllocator* CreateInRegion(void* start, void* end, unsigned short clearFlags);
 void* AllocateFromFront(unsigned int len, unsigned int align);
 void* AllocateFromEnd(unsigned int len, unsigned int align);
public:
 static HPXEAllocator* CreateAtLocation(void* where, unsigned int size, unsigned short clearFlags);
 void RemoveFromTree();
 void* Allocate(unsigned int len, int alignAndDir);
 void Free(void* data);
 unsigned int GetMaxPossibleAllocation(int alignAndDir);
};
struct AllocatorTypeUnused : public AllocatorBase
{
 UnusedSignedAllocator* pSignedAllocator;
 static void* Allocate(AllocatorBase* base, unsigned int len);
 static void Free(AllocatorBase* base, void* data);
 static const VTable s_vtable;
};
struct AllocatorTypeA : public AllocatorBase
{
 HMRFAllocator* pHMRFAllocator;
 int alignmentAndDir;
 int unknown;
 static void* Allocate(AllocatorBase* base, unsigned int len);
 static void Free(AllocatorBase* base, void* data);
 static const VTable s_vtable;
};
struct AllocatorTypeB : public AllocatorBase
{
 HPXEAllocator* pHPXEAllocator;
 int alignmentAndDir;
 int unknown;
 static void* Allocate(AllocatorBase* base, unsigned int len);
 static void Free(AllocatorBase* base, void* data);
 static const VTable s_vtable;
};
class AllocatorUnion
{
public:
 union
 {
 AllocatorBase base;
 AllocatorTypeA typeA;
 AllocatorTypeB typeB;
 } versions;
 void* Allocate(unsigned int len);
 void Free(void* data);
 void InitializeTypeB(HPXEAllocator* pAlloc, int alignAndDir);
 void InitializeTypeA(HMRFAllocator* pAlloc, int alignAndDir);
};
class SafeAllocator
{
public:
 SignedAllocatorHeader* pSignedAlloc;
 AllocatorUnion allocUnion;
 SafeAllocator() { ResetAllocatorPointer(); }
 static unsigned int GetLiveCount();
 void ResetAllocatorPointer();
 void CreateTypeB(void* bufferStart, unsigned int bufferSize, int alignAndDir);
 void CreateTypeA(void* bufferStart, unsigned int bufferSize);
 void* Allocate(unsigned int len);
 void* AllocateReversed(unsigned int len);
 void Free(void* data);
 void Reset();
 void Destroy();
 unsigned int GetSize() const;
 unsigned int GetMaxPossibleAllocation() const;
 unsigned int GetSizeWithLargestBlockRemoved() const;
 SignedAllocatorHeader* GetSignedAllocator() const;
};
 
extern "C" {
int abs(int);
long labs(long);
int rand();
void srand(int seed);
void* memcpy(void* dst, const void* src, unsigned int length);
void* memmove(void* dst, const void* src, unsigned int length);
void* memset(void* dst, int value, unsigned int length);
void* memchr(const void* ptr, int ch, unsigned int length);
int memcmp(const void* lhs, const void* rhs, unsigned int length);
unsigned int strlen(const char* str);
char* strcpy(char* dst, const char* src);
char* strncpy(char* dst, const char* src, unsigned int count);
char* strcat(char* dst, const char* src);
int strcmp(const char* lhs, const char* rhs);
int strncmp(const char* lhs, const char* rhs, unsigned int count);
char* strchr(const char* str, int ch);
char* strrchr(const char* str, int ch);
char* strstr(const char* str, const char* substr);
int sprintf(char* buffer, const char* format, ...);
}
#define offsetof(type,member) ((unsigned int)(&((type*)0)->member))
typedef unsigned long long uint64_t;
typedef signed long long int64_t;
typedef unsigned int uint32_t;
typedef signed int int32_t;
typedef unsigned short uint16_t;
typedef signed short int16_t;
typedef unsigned char uint8_t;
typedef char int8_t;
typedef unsigned int uintptr_t;
typedef signed int intptr_t;
typedef unsigned long size_t;
typedef int CBool;
#define INLINE_MEMCPY(to,from,size) { int i; unsigned char* dst; const unsigned char* src; i = (size); src = (const unsigned char*)(from); dst = (unsigned char*)(to); do { i--; *dst = *src; dst++; src++; } while (i != 0); }
#define INLINE_MEMCPY_4(to,from,size) { int i; unsigned int* dst; const unsigned int* src; i = (size); src = (const unsigned int*)(from); dst = (unsigned int*)(to); do { i -= 4; *dst = *src; dst++; src++; } while (i != 0); }
#define COPY_ARRAY(dst,src) INLINE_MEMCPY(dst, src, sizeof(dst))
 
 
typedef int32_t fix32_t;
typedef int16_t fix16_t;
#define MAKEFIX32(x) ((fix32_t)((x) * 4096))
#define FIX32_MULTIPLY(a,b) (fix32_t)((((int64_t)(a) * (int64_t)(b)) + (int64_t)0x800) >> (int64_t)12)
#define FIX32_MULTIPLY_SIMPLE(a,b) (fix32_t)(((int64_t)(a) * (int64_t)(b)) >> 12)
#define FIX32_MULTIPLY_v2(a,b) ((((int64_t)(unsigned int)(b) * (int64_t)(a))) >> (int64_t)12)
#define FIX32_MULTIPLY_v3(a,b) ((((int64_t)(b) * (int64_t)(a))) >> (int64_t)12)
#define FIX32_MULTIPLY_v4(a,b) ((((int64_t)(unsigned)(b) * (int64_t)(signed)(a))) >> (int64_t)12)
typedef struct Vector3i
{
 int32_t x;
 int32_t y;
 int32_t z;
} Vector3i;
typedef struct Vector3s
{
 int16_t x;
 int16_t y;
 int16_t z;
} Vector3s;
typedef struct Vector2i
{
 int32_t x;
 int32_t y;
} Vector2i;
typedef Vector2i Vector2fix;
typedef Vector3i Vector3fix;
typedef Vector3s Vector3fix16;
#define FIX_2PI 0x6488
typedef union Matrix2x2
{
 Vector2i rows[2];
 fix32_t entries[4];
 long entriesL[4];
} Matrix2x2;
typedef union Matrix3x3
{
 Vector3fix rows[3];
 fix32_t entries[9];
} Matrix3x3;
typedef union Matrix4x3
{
 Vector3fix rows[4];
 fix32_t entries[12];
 struct {
 Matrix3x3 rotation;
 Vector3fix translation;
 };
} Matrix4x3;
typedef union Vector4fix
{
 fix32_t entries[4];
 Vector3fix xyz;
 struct {
 fix32_t x;
 fix32_t y;
 fix32_t z;
 fix32_t w;
 };
};
typedef union Matrix4x4
{
 fix32_t entries[16];
 Vector4fix rows[4];
} Matrix4x4;
extern const fix16_t g_fixSinCosTable[0x1000 * 2];
extern "C"
{
 void Mat2x2_WriteRotation(Matrix2x2* out, fix32_t sine, fix32_t cosine);
 void Mat2x2_ApplyScale(const Matrix2x2* in, Matrix2x2* out, fix32_t x, fix32_t y);
 void Mat3x3_WriteIdentity(Matrix3x3* out);
 void Mat3x3_ApplyScale(const Matrix3x3* in, Matrix3x3* out, fix32_t x, fix32_t y, fix32_t z);
 void Mat3x3_WriteRotationX(Matrix3x3* out, fix32_t sine, fix32_t cosine);
 void Mat3x3_WriteRotationY(Matrix3x3* out, fix32_t sine, fix32_t cosine);
 void Mat3x3_WriteRotationZ(Matrix3x3* out, fix32_t sine, fix32_t cosine);
 int Mat3x3_Invert(const Matrix3x3* in, Matrix3x3* out);
 void Mat3x3_Multiply(const Matrix3x3* inA, const Matrix3x3* inB, Matrix3x3* out);
 void Mat3x3_ApplyToVector(const Vector3fix* inVec, const Matrix3x3* inMat, Vector3fix* out);
 void Mat4x3_WriteIdentity(Matrix4x3* out);
 void Mat4x3_ConvertTo4x4(const Matrix4x3* in, Matrix4x4* out);
 void Mat4x3_ApplyTranslation(const Matrix4x3* in, Matrix4x3* out, fix32_t x, fix32_t y, fix32_t z);
 void Mat4x3_ApplyScale(const Matrix4x3* in, Matrix4x3* out, fix32_t x, fix32_t y, fix32_t z);
 void Mat4x3_WriteRotationX(Matrix4x3* out, fix32_t sine, fix32_t cosine);
 void Mat4x3_WriteRotationY(Matrix4x3* out, fix32_t sine, fix32_t cosine);
 void Mat4x3_WriteRotationZ(Matrix4x3* out, fix32_t sine, fix32_t cosine);
 int Mat4x3_Invert(const Matrix4x3* in, Matrix4x3* out);
 void Mat4x3_Multiply(const Matrix4x3* inA, const Matrix4x3* inB, Matrix4x3* out);
 void Mat4x3_ApplyToVector(const Vector3fix* inVec, const Matrix4x3* inMat, Vector3fix* out);
 void Mat4x3_WriteViewMatrix(const Vector3fix* eye, const Vector3fix* up, const Vector3fix* target, Matrix4x3* out);
 void Mat4x4_WriteIdentity(Matrix4x4* out);
 void Mat4x4_ConvertTo4x3(const Matrix4x4* in, Matrix4x3* out);
 void Mat4x4_Multiply(const Matrix4x4* inA, const Matrix4x4* inB, Matrix4x4* out);
 void Mat4x4_MaybeWriteFrustum(fix32_t a, fix32_t b, fix32_t c, fix32_t d, fix32_t e, fix32_t f, Matrix4x4* out);
 void Mat4x4_WriteProjectionUnknown(fix32_t a, fix32_t b, fix32_t c, fix32_t d, fix32_t e, fix32_t f, fix32_t g, Matrix4x4* out);
 fix32_t fix32_Divide(fix32_t num, fix32_t denom);
 fix32_t fix32_Sqrt(fix32_t x);
 int64_t GetHardwareDividerResult();
 fix32_t fix32_GetDivisionResult();
 void fix32_QueueComputeReciprocal(fix32_t x);
 fix32_t fix32_GetSqrtResult();
 void fix32_QueueComputeQuotient(fix32_t num, fix32_t denom);
 int32_t FastIntDivide(int32_t a, int32_t b);
 int32_t FastIntModulus(int32_t a, int32_t b);
 void Vector3fix_Add(const Vector3fix* a, const Vector3fix* b, Vector3fix* out);
 void Vector3fix_Subtract(const Vector3fix* a, const Vector3fix* b, Vector3fix* out);
 fix32_t Vector3fix_InnerProduct(const Vector3fix* a, const Vector3fix* b);
 void Vector3fix_CrossProduct(const Vector3fix* a, const Vector3fix* b, Vector3fix* out);
 fix32_t Vector3fix_Length(const Vector3fix* vec);
 void Vector3fix_Normalize(const Vector3fix* in, Vector3fix* out);
 fix32_t Vector3fix_Distance(const Vector3fix* a, const Vector3fix* b);
 fix32_t fix32_Atan2(fix32_t y, fix32_t x);
 fix32_t fix32_Atan2_Rescaled(fix32_t y, fix32_t x);
}
fix32_t fix32sin(fix32_t x);
fix32_t fix32cos(fix32_t x);
fix32_t fix32SignedAngleDistance(fix32_t a, fix32_t b);
fix32_t fix32abs(fix32_t x);
Matrix4x3 RotationMatrixX(fix32_t angle);
Matrix4x3 RotationMatrixY(fix32_t angle);
Matrix4x3 RotationMatrixZ(fix32_t angle);
void Vector3fixMultiplyScalar(const Vector3fix* in, fix32_t scalar, Vector3fix* out);
void Vector3fixMultiply(const Vector3fix* a, const Vector3fix* b, Vector3fix* out);
void Vector3fixDivideScalar(const Vector3fix* in, fix32_t scalar, Vector3fix* out);
fix32_t fix32ReduceAngle0To2Pi(fix32_t angle);
void Vector3fix16Copy(Vector3fix16* dst, const Vector3fix16* src);
fix32_t Vector3fixSquaredDistance(const Vector3fix* a, const Vector3fix* b);
fix32_t Vector3fixAngleToPoint(const Vector3fix* source, const Vector3fix* target);
 
class ClipWindow
{
public:
 bool enabled_;
 unsigned char screen_;
 unsigned char windowID_;
 char pad_3[1];
 int innerLayers_;
 int innerColorEffects_;
 int outerLayers_;
 int outerColorEffects_;
 struct Bounds
 {
 int left;
 int top;
 int right;
 int bottom;
 } bounds_;
public:
 void Initialize(int screen, int windowID);
 void Apply();
 void UpdateLayers();
 void SetEnabled(bool);
 void ConfigureInterior(int layers, int enableColorEffects);
 void SetBoundsXYWH(int x, int y, int width, int height);
 void SetScreen(unsigned char screen);
};
 
 
struct TextBox
{
 short x;
 short y;
 short width;
 short height;
 int status;
 int unknown_c;
 fix32_t scaleX;
 fix32_t scaleY;
 unsigned short color;
 char pad_1a[2];
 void Reset();
};
 
 
 
struct TouchScreenCalibration
{
 short xOffset;
 short yOffset;
 short xScale;
 short yScale;
};
struct TouchScreenSample
{
 unsigned short x;
 unsigned short y;
 unsigned short isHeld;
 unsigned short missingCoordFlags;
};
#define TOUCH_SCREEN_SAMPLE_MISSING_X 1
#define TOUCH_SCREEN_SAMPLE_MISSING_Y 2
typedef void (*TouchScreenCallback)(int, unsigned char, unsigned char);
void InitializeTouchSystem();
CBool GetTouchScreenCalibration(TouchScreenCalibration* out);
void SaveTouchScreenCalibration(TouchScreenCalibration* tsc);
void SetTouchScreenCallback(TouchScreenCallback callback);
void EnableTouchScreen(int arg1, int arg2, TouchScreenSample* sampleBuffer, int sampleCount);
void DisableTouchScreen();
void GetTouchScreenData(TouchScreenSample* output);
void GetTouchScreenDataAsPixels(TouchScreenSample* output);
unsigned short GetCurrentTouchScreenSampleIndex();
void ConvertTouchScreenSampleToPixels(TouchScreenSample* sampleA, const TouchScreenSample* sampleB);
void WaitForTouchScreenOperations(int mask);
int GetTouchScreenErrors(int mask);
#define KEY_A 0x1
#define KEY_B 0x2
#define KEY_SELECT 0x4
#define KEY_START 0x8
#define KEY_RIGHT 0x10
#define KEY_LEFT 0x20
#define KEY_UP 0x40
#define KEY_DOWN 0x80
#define KEY_R 0x100
#define KEY_L 0x200
#define KEY_X 0x400
#define KEY_Y 0x800
extern class KeyManager g_keyManager;
extern class TouchInput g_touchInput;
class KeyManager
{
public:
 unsigned short currentKeys_;
 unsigned short previousKeys_;
 unsigned short unknown_4_;
 unsigned short unknown_6_;
 unsigned short unknown_8_;
 unsigned short unknown_a_;
 unsigned short unknown_c_;
 unsigned short unknown_e_;
 unsigned short unknown_10_;
 unsigned short unknown_12_;
 unsigned short unknown_14_;
 char pad_16[2];
 unsigned int keyRepeatCountdown_;
 unsigned char receivingInput_;
 char pad_1d[3];
 void Initialize();
 KeyManager();
 void RefreshKeys();
 ~KeyManager();
 bool IsLeftHeld() const;
 bool IsRightHeld() const;
 bool IsUpHeld() const;
 bool IsDownHeld() const;
 bool IsAHeld() const;
 bool IsBHeld() const;
 bool IsXHeld() const;
 bool IsYHeld() const;
 bool TestKeysHeld(unsigned short mask) const;
 bool TestKeysPressed(unsigned short mask) const;
 bool TestKeysReleased(unsigned short mask) const;
 bool TestKeyRepeat(unsigned short mask);
 void CancelCurrentKeyRepeat();
 void Clear();
 void SetInputEnabled(bool enabled);
 static inline KeyManager* GetInstance() { return &g_keyManager; }
};
class TouchInput
{
public:
 TouchScreenSample sampleBuffer_[4];
 TouchScreenSample currentReading_;
 TouchScreenCalibration calibration_;
 int pressX_;
 int pressY_;
 int prevX_;
 int prevY_;
 int timeHeld_;
 unsigned int prevTimeHeld_;
 int timeSinceLastTouch_;
 int timeHeldStill_;
 bool movedUp_;
 bool movedLeft_;
 bool movedDown_;
 bool movedRight_;
 bool released_;
 bool pressed_;
 bool resetStillTimerOnMove_;
 char pad_57[1];
 int repeatTimer_;
 bool repeatFired_;
 bool heldThisFrame_;
 bool heldLastFrame_;
 bool isRepeatValid_;
 bool paused_;
 bool enabled_;
 bool isSavedPressPointValid_;
 bool savedIsRepeatValid_;
 int savedTimeHeld_;
 int savedPressX_;
 int savedPressY_;
public:
 TouchInput();
 ~TouchInput();
 static inline TouchInput* GetInstance() { return &g_touchInput; }
 bool RefreshState();
 bool TestPressInRectangle(int x, int y, int w, int h) const;
 bool TestHoldInRectangle(int x, int y, int w, int h) const;
 void ClearMoveFlags();
 int GetMovementLength() const;
 void ComputeMoveFlags();
 void Initialize();
 void InternalClearCurrentInput();
 void Pause();
 void Unpause();
 bool UpdateCurrentReading();
 void GetTouchPoint(int* outX, int* outY) const;
 bool IsPressed() const;
 bool TestTouchRepeat();
 bool IsTouchPointAtEdge() const;
 void SetInputEnabled(bool enabled);
 void ClearCurrentInput();
};
class BasicGridMenu
{
public:
 enum ElementOrdering
 {
 ElementOrdering_ColumnMajor = 0,
 ElementOrdering_RowMajor = 1,
 };
 int numElements_0_;
 int numPages_4_;
 int gridWidth_8_;
 int gridHeight_c_;
 unsigned char elementOrdering_10_;
 char pad_11[3];
 int currentPage_14_;
 int currentX_18_;
 int currentY_1c_;
 int* pOuterArrayLength_20_;
 int* pInnerArrayLength_24_;
 int* pOuterIndex_28_;
 int* pInnerIndex_2c_;
public:
 void Reset();
 void SetSize(int w, int h, unsigned char elementOrdering);
 void SetElementCount(int to);
 int GetElementCount() const;
 void SetCurrentElementIndex(int idx);
 int GetCurrentElementIndex() const;
};
class TouchGridMenu : public BasicGridMenu
{
public:
 int highlightedElement_30_;
 int numClickableElements_34_;
 short originX_38_;
 short originY_3a_;
 short* elementXValues_3c_;
 short* elementYValues_40_;
 short* elementWidths_44_;
 short* elementHeights_48_;
 bool choiceConfirmed_4c_;
 bool unknown_4d_;
 bool choiceHighlighted_4e_;
 char pad_4f[1];
public:
 void Reset();
 void ClearFlags();
 void SetHighlight(int);
 bool Update(int numTicks);
 void SetCurrentElementAndRemoveHighlight(int selection);
 int GetHighlightedElement() const;
 bool IsSelectionConfirmed(int unused) const;
 void SetElementBounds(int num, short* x, short* y, short* w, short* h);
private:
 int ProcessClick(int touchX, int touchY);
public:
 bool TestClick();
};
class KeyInputGridMenu : public BasicGridMenu
{
public:
 int changeAmount_30_;
 unsigned short currentKey_34_;
 bool changingY_36_;
 bool changingX_37_;
 unsigned char inputCountdown_38_;
 unsigned char keyRepeatInitialDelay_39_;
 unsigned char keyRepeatLoopDelay_3a_;
 char unk_3b[1];
 bool wrapX_3c_;
 bool wrapY_3d_;
 char pad_3e[2];
public:
 void Reset();
 void CancelInput();
 bool Update(int numTicks);
 void AdvancePage(int change);
 void GetCurrentPageElementRange(int* outStart, int* outEnd) const;
};
class DualInputGridMenu
{
public:
 char unk_0[4];
 TouchGridMenu touchInput_4_;
 KeyInputGridMenu keyInput_54_;
 bool touchInputEnabled_94_;
 bool keyInputEnabled_95_;
 char pad_96[2];
 int GetCurrentX() const { return keyInput_54_.currentX_18_; }
 int GetCurrentY() const { return keyInput_54_.currentY_1c_; }
public:
 void Reset();
 void Destroy();
 int GetSelectedElementIndex() const;
 int Update(int numTicks);
 bool TestClick();
 int GetPageCount() const;
 int GetCurrentPage() const;
};
class DialogueOptionManager
{
public:
 char unk_0[4];
 struct Substruct_4
 {
 fix32_t unknown_0;
 fix32_t unknown_4;
 fix32_t unknown_8;
 fix32_t unknown_c;
 unsigned short unknown_10;
 unsigned char unknown_12;
 unsigned char unknown_13;
 unsigned char unknown_14;
 unsigned char unknown_15;
 bool unknown_16;
 char pad_17[1];
 void Reset();
 void SetFields(bool value16);
 } unknown_4_;
 DualInputGridMenu gridMenu_1c_;
 TextBox textBox_b4_;
 int textWidth_d0_;
 int horizontalSpacing_d4_;
 int verticalSpacing_d8_;
 int numTouchRegions_dc_;
 short touchRegionX_e0_[8];
 short touchRegionY_f0_[8];
 short touchRegionWidth_100_[8];
 short touchRegionHeight_110_[8];
 unsigned short textWords_120_[128];
 unsigned short optionOffsets_220_[8];
 unsigned short totalWords_230_;
 unsigned char numOptions_232_;
 unsigned char unknown_233_;
 unsigned char unknown_234_;
 char pad_235[3];
 void Reset();
 void Destroy();
 void Update(int numTicks);
 void Draw(bool use2D);
 void EmptyFunction() const;
 int GetSelection() const;
 void AddOption(const char* text);
 void Show();
 void ShowInstant();
 bool IsActive();
 bool Unused_IsHidden();
 void Hide();
 void HideInstant();
 int GetTouchInputSelection() const;
};
 
 
 
 
 
 
 
struct Nitro3DFileHeader
{
 uint32_t signature;
 uint16_t byteOrderMark;
 uint16_t version;
 uint32_t fileSize;
 uint16_t headerSize;
 uint16_t numSubfiles;
};
struct Nitro3DNameList
{
 uint8_t unknown_0;
 uint8_t numEntries;
 uint16_t totalSize;
 uint16_t subheaderSize;
 uint16_t offsetToDataStart;
 struct SearchTreeEntry
 {
 uint8_t bitIndex;
 uint8_t children[2];
 uint8_t resourceIndex;
 } treeRoot;
 template<class T>
 inline T* GetEntryByIndex(unsigned int n) const
 {
 if (this != 0 && n < numEntries)
 {
 const char* dataStart = (const char*)this + offsetToDataStart;
 uint16_t stride = *(uint16_t*)dataStart;
 return (T*)(dataStart + 4 + stride * n);
 }
 return 0;
 }
 template<class T>
 inline T* GetEntryFromu32Offset(unsigned int n) const
 {
 if (this != 0)
 {
 uint32_t* pOffset = GetEntryByIndex<uint32_t>(n);
 if (pOffset != 0)
 return (T*)((const char*)this + *pOffset);
 }
 return 0;
 }
 inline const char* GetNameByIndex(unsigned int n) const
 {
 const uint16_t* dataStart;
 if (this != 0 && n < numEntries)
 {
 dataStart = (const uint16_t*)((const char*)this + offsetToDataStart);
 return (const char*)((const char*)dataStart + dataStart[1] + 16 * n);
 }
 else
 return 0;
 }
};
struct Nitro3DInnerFileHeader
{
 uint32_t signature;
 uint32_t fileSize;
 Nitro3DNameList nameList;
};
 
struct Nitro3DBoneMatrix
{
 uint16_t flags;
 fix16_t m_11;
 struct Translation
 {
 fix32_t x;
 fix32_t y;
 fix32_t z;
 };
 struct PivotMatrixData
 {
 fix16_t a;
 fix16_t b;
 };
 struct RotationMatrixData
 {
 fix16_t entries[8];
 };
 struct Scaling
 {
 fix32_t x;
 fix32_t y;
 fix32_t z;
 fix32_t x_v2;
 fix32_t y_v2;
 fix32_t z_v2;
 };
};
 
 
 
struct Nitro3DRenderCommandHandler;
typedef void (*RenderCommandHook)(Nitro3DRenderCommandHandler*);
struct BoneMatrixRenderData
{
 union Scale
 {
 struct {
 fix32_t x; fix32_t y; fix32_t z;
 };
 fix32_t array[3];
 };
 unsigned int flags;
 Scale scale_v0;
 Scale scale_v1;
 Scale scale_v2;
 Matrix3x3 rotationMatrix;
 Vector3fix translate;
};
struct MaterialRenderData
{
 unsigned int flags;
 unsigned int paramDIF_AMB;
 unsigned int paramSPE_EMI;
 unsigned int paramPOLYGON_ATTR;
 unsigned int paramTEXIMAGE_PARAMS;
 unsigned int texturePaletteBase;
 fix32_t extensionScaleX;
 fix32_t extensionScaleY;
 fix16_t rotationSine;
 fix16_t rotationCosine;
 fix32_t translateX;
 fix32_t translateY;
 unsigned short materialWidth;
 unsigned short materialHeight;
 fix32_t materialScaleX;
 fix32_t materialScaleY;
};
struct Nitro3DAnimation;
struct Nitro3DModel;
struct Nitro3DModelMaterials;
struct Nitro3DTextureSet;
struct Nitro3DRenderContext
{
 unsigned int flags;
 Nitro3DModel* model;
 Nitro3DAnimation* materialAnimations;
 bool (*pfnProcessMaterialAnimations)(MaterialRenderData*, Nitro3DAnimation*, unsigned int);
 Nitro3DAnimation* jointAnimations;
 bool (*pfnProcessJointAnimations)(BoneMatrixRenderData*, Nitro3DAnimation*, unsigned int);
 Nitro3DAnimation* visibilityAnimations;
 bool (*pfnProcessVisibilityAnimations)(int*, Nitro3DAnimation*, unsigned int);
 void (*renderCommandHook)(Nitro3DRenderCommandHandler*);
 unsigned char renderCommandHookCommandID;
 unsigned char renderCommandHookStage;
 char pad_26[2];
 void (*preRenderCallback)(Nitro3DRenderCommandHandler*);
 char unk_2c[4];
 uint8_t* renderCommandList;
 BoneMatrixRenderData* boneMatrixRenderDataArray;
 MaterialRenderData* materialRenderDataArray;
 unsigned int animatedMaterials[2];
 unsigned int animatedBoneMatrices[2];
 unsigned int animatedVisibilityConditions[2];
};
struct Nitro3DRenderCommandHandler
{
 uint8_t* instructionPointer;
 Nitro3DRenderContext* context;
 unsigned int flags;
 RenderCommandHook hooks[32];
 unsigned char hookStages[32];
 unsigned char command2Arg1;
 unsigned char boundMaterial;
 unsigned char currentBoneMatrix;
 char pad_af;
 MaterialRenderData* pMaterialRenderData;
 BoneMatrixRenderData* pBoneMatrixRenderData;
 int* pCommand2Word;
 unsigned int materialBitfield[2];
 unsigned int boneMatrixBitfield[2];
 unsigned int invBindBitfield[2];
 Nitro3DNameList* boneList;
 Nitro3DModelMaterials* modelMaterials;
 Nitro3DNameList* meshList;
 fix32_t upScale;
 fix32_t downScale;
 void (*pfnBoneMatrixRenderDataScalePopulate)(BoneMatrixRenderData*, Nitro3DBoneMatrix::Scaling* boneMatrixScaleData, uint8_t* ip, int boneMatrixFlags);
 void (*pfnBoneMatrixRenderDataSubmit)(BoneMatrixRenderData*);
 void (*pfnTextureMatrixCreate)(MaterialRenderData*);
 MaterialRenderData scratchMaterialRenderData;
 BoneMatrixRenderData scratchBoneMatrixRenderData;
 int scratchCommand2Word;
};
#define RCH_FLAG_0 0
#define RCH_FLAG_1 1
#define RCH_FLAG_2 2
#define RCH_FLAG_3 3
#define RCH_FLAG_4 4
#define RCH_FLAG_5 5
#define RCH_FLAG_6 6
#define RCH_FLAG_7 7
#define RCH_FLAG_8 8
#define RCH_FLAG_9 9
#define RCH_FLAG_10 10
void Nitro3D_Render(Nitro3DRenderContext* renderData);
void Nitro3D_RenderMeshWithMaterial(Nitro3DModel* model, unsigned int materialIdx, unsigned int meshIdx, int bindMaterial);
struct Nitro3DAnimationSignature
{
 uint8_t signatureInitial;
 uint8_t signatureNull;
 uint16_t signatureEnd;
};
struct Nitro3DAnimation
{
 typedef void (*Callback)(void*, Nitro3DAnimation*, int);
 fix32_t time;
 fix32_t weight;
 void* pRawData;
 void (*callback)(void* renderData, Nitro3DAnimation* animData, int arg);
 Nitro3DAnimation* pNext;
 Nitro3DTextureSet* pTex0;
 unsigned char unknown_18;
 unsigned char numEntries;
 unsigned short entries[64];
};
unsigned int Nitro3Di_GetRequiredAnimationSize(const void* animData, const Nitro3DModel* model);
void Nitro3Di_InitModelAnimation(Nitro3DAnimation* anim, void* pRawData, Nitro3DModel* model, Nitro3DTextureSet* tex);
void Nitro3D_PopulateRenderContext(Nitro3DRenderContext* context, Nitro3DModel* model);
void Nitro3D_AddAnimationToContext(Nitro3DRenderContext* context, Nitro3DAnimation* anim);
void Nitro3D_RemoveAnimationFromContext(Nitro3DRenderContext* context, Nitro3DAnimation* anim);
void Nitro3D_SetRenderHook(Nitro3DRenderContext* context, RenderCommandHook hook, int unknown, int commandID, int stage);
bool Nitro3Di_DefaultProcessMaterialAnimations(MaterialRenderData* material, Nitro3DAnimation* anim, unsigned int matIdx);
bool Nitro3Di_DefaultProcessJointAnimations(BoneMatrixRenderData* bone, Nitro3DAnimation* anim, unsigned int boneIdx);
bool Nitro3Di_ProcessVisibilityAnimations(int* output, Nitro3DAnimation* anim, unsigned int boneIdx);
struct Nitro3DJAC
{
 Nitro3DAnimationSignature signature;
 uint16_t numFrames;
 uint16_t numTracks;
 uint32_t flags;
 uint32_t pivotDataOffset;
 uint32_t basisMatricesOffset;
 uint16_t trackOffsets[1];
 struct Track
 {
 uint32_t flagsAndTargetBoneMatrix;
 struct ChannelNonConst
 {
 uint32_t metadata;
 uint32_t samplesOffset;
 };
 };
 struct ScaleSample16
 {
 fix16_t primary;
 fix16_t secondary;
 };
 struct ScaleSample32
 {
 fix32_t primary;
 fix32_t secondary;
 };
 struct PivotMatrix
 {
 int16_t flags;
 fix16_t a;
 fix16_t b;
 };
 struct BasisMatrix
 {
 int16_t data[5];
 };
 inline PivotMatrix* GetPivotMatrices() const
 {
 return (PivotMatrix*)((intptr_t)this + this->pivotDataOffset);
 }
 inline BasisMatrix* GetBasisMatrices() const
 {
 return (BasisMatrix*)((intptr_t)this + this->basisMatricesOffset);
 }
};
 
struct Nitro3DMAM
{
 Nitro3DAnimationSignature signature;
 char unk_4[4];
 Nitro3DNameList tracks;
 struct Track
 {
 uint32_t diffuse;
 uint32_t ambient;
 uint32_t reflection;
 uint32_t emission;
 uint32_t alpha;
 };
};
 
struct Nitro3DMAT
{
 Nitro3DAnimationSignature signature;
 char unk_4[4];
 Nitro3DNameList tracks;
 struct Track
 {
 uint32_t scaleXMetadata;
 uint32_t scaleXOffset;
 uint32_t scaleYMetadata;
 uint32_t scaleYOffset;
 uint32_t rotationMetadata;
 uint32_t rotationOffset;
 uint32_t translateXMetadata;
 uint32_t translateXOffset;
 uint32_t translateYMetadata;
 uint32_t translateYOffset;
 };
};
 
struct Nitro3DMPT
{
 Nitro3DAnimationSignature signature;
 uint16_t numFrames;
 uint8_t numTextureNames;
 uint8_t numPaletteNames;
 uint16_t textureNamesOffset;
 uint16_t paletteNamesOffset;
 Nitro3DNameList tracks;
 struct Track
 {
 uint16_t numKeyframes;
 char unk_2[2];
 fix16_t maybeSpeed_4;
 uint16_t keyframeArrayOffset;
 struct Keyframe
 {
 uint16_t frameStartTime;
 uint8_t textureIdx;
 uint8_t paletteIdx;
 };
 };
};
 
struct Nitro3DVAV
{
 char unk_0[6];
 unsigned short numConditions;
 char unk_8[4];
 uint32_t bitfield[1];
};
 
struct Nitro3DBoundingBox
{
 fix16_t xMin;
 fix16_t yMin;
 fix16_t zMin;
 fix16_t xSize;
 fix16_t ySize;
 fix16_t zSize;
};
struct Nitro3DMesh
{
 uint16_t drawMethod;
 uint16_t sizeBytes;
 uint32_t flags;
 uint32_t gpuCommandsOffset;
 uint32_t gpuCommandsLength;
 inline const uint32_t* GetGPUCommands() const
 {
 return (uint32_t*)((intptr_t)this + gpuCommandsOffset);
 }
};
struct Nitro3DInvBindMatrix
{
 Matrix4x3 mat4x3;
 Matrix3x3 mat3x3;
};
struct Nitro3DModel
{
 uint32_t fileSize;
 uint32_t renderCommandsOffset;
 uint32_t materialsOffset;
 uint32_t meshesOffset;
 uint32_t inverseBindsOffset;
 char unk_14[1];
 uint8_t boneScalingMode;
 uint8_t materialCallbackType;
 uint8_t numBoneMatrices;
 uint8_t numMaterials;
 uint8_t numMeshes;
 char unk_1a[2];
 fix32_t upScale;
 fix32_t downScale;
 uint16_t numVertices;
 uint16_t numPolygons;
 uint16_t numTriangles;
 uint16_t numQuads;
 Nitro3DBoundingBox bounds;
 fix32_t scale;
 char unk_3c[4];
 Nitro3DNameList boneList;
 inline Nitro3DModelMaterials* GetMaterialData() const
 {
 if (this != 0 && materialsOffset != 0)
 return (Nitro3DModelMaterials*)((intptr_t)this + materialsOffset);
 else
 return 0;
 }
 inline Nitro3DNameList* GetMeshListUnsafe() const
 {
 return (Nitro3DNameList*)((intptr_t)this + meshesOffset);
 }
 inline Nitro3DNameList* GetMeshListSafe() const
 {
 return (this != 0 && meshesOffset != 0) ? GetMeshListUnsafe() : 0;
 }
 inline Nitro3DNameList* GetMeshList() const
 {
 if (this != 0 && meshesOffset != 0)
 return (Nitro3DNameList*)((intptr_t)this + meshesOffset);
 return 0;
 }
};
struct Nitro3DModelSet
{
 uint32_t signature;
 char unk_4[4];
 Nitro3DNameList nameList;
 Nitro3DModel* GetModelByIndex(unsigned int n) const
 {
 Nitro3DModel* internalModel;
 if (this != 0)
 {
 uint32_t* pModelOffset = nameList.GetEntryByIndex<uint32_t>(n);
 if (pModelOffset != 0)
 {
 internalModel = (Nitro3DModel*)((intptr_t)this + *pModelOffset);
 return internalModel;
 }
 }
 return 0;
 }
};
struct Nitro3DAnimation;
Nitro3DAnimation* Nitro3D_AllocateModelAnimation(AllocatorUnion* alloc, const void* rawAnim, Nitro3DModel* model);
void Nitro3D_ConfigureModelMaterialFlags(Nitro3DModel* model, CBool set, unsigned int mask);
void Nitro3D_ConfigureModelPolygonAttrMask(Nitro3DModel* model, int setBits, unsigned int mask);
int Nitro3D_GetModelMaterialPolygonID(Nitro3DModel* model, unsigned int materialIndex);
void Nitro3D_SetModelDiffuseColor(Nitro3DModel* model, int rgb);
void Nitro3D_SetModelAmbientColor(Nitro3DModel* model, int col);
void Nitro3D_SetModelAlpha(Nitro3DModel* model, int alpha);
 
struct Nitro3DTextureSet
{
 uint32_t signature;
 uint32_t sizeBytes;
 uint32_t block1VRAMLoadOffset;
 uint16_t block1NumEightBytes;
 uint16_t textureListOffset;
 uint16_t maybeBlock1Flags_10;
 char pad_12[2];
 uint32_t block1Offset;
 uint32_t block2Or3VRAMLoadOffset;
 uint16_t block2NumEightBytes;
 char unk_1e[2];
 uint16_t maybeBlock23Flags_20;
 char pad_22[2];
 uint32_t block2Offset;
 uint32_t block3Offset;
 uint32_t block4VRAMLoadOffset;
 uint16_t block4NumEightBytes;
 uint16_t maybeBlock4Flags_32;
 uint16_t paletteListOffset;
 char unk_36[2];
 uint32_t block4Offset;
 Nitro3DNameList textureList;
 inline Nitro3DNameList* GetPaletteList() const
 {
 if (this != 0 && paletteListOffset != 0)
 return (Nitro3DNameList*)((intptr_t)this + paletteListOffset);
 else
 return 0;
 }
 struct ImageData
 {
 uint32_t paramTEXIMAGE_PARAMS;
 uint32_t dimensions;
 };
 struct PaletteData
 {
 uint16_t offsetWithinBlock4;
 uint16_t unknown_2;
 };
};
int Nitro3D_GetTextureBlock1Length(const Nitro3DTextureSet* tex);
int Nitro3D_GetTextureBlock2Length(const Nitro3DTextureSet* tex);
void Nitro3D_StoreTextureImageVRAMOffsets(Nitro3DTextureSet* tex, int block1, int block2_3);
void Nitro3D_LoadTextureImageToVRAM(Nitro3DTextureSet* tex, bool needsMapping);
int Nitro3D_GetTextureBlock4Length(const Nitro3DTextureSet* tex);
void Nitro3D_StoreTexturePaletteVRAMOffsets(Nitro3DTextureSet* tex, int offset);
void Nitro3D_LoadTexturePaletteToVRAM(Nitro3DTextureSet* tex, bool needsMapping);
bool Nitro3D_AttachTextureImage(Nitro3DModel* model, Nitro3DTextureSet* tex0);
void Nitro3D_DetachTextureImage(Nitro3DModel* model);
bool Nitro3D_AttachTexturePalette(Nitro3DModel* model, Nitro3DTextureSet* tex0);
void Nitro3D_DetachTexturePalette(Nitro3DModel* model);
int Nitro3D_LinkTexturesToModels(Nitro3DModelSet* mdl0, Nitro3DTextureSet* tex0);
void Nitro3D_UnlinkTexturesFromModels(Nitro3DModelSet* mdl0);
 
struct Nitro3DMaterial
{
 uint16_t bindMethod;
 uint16_t sizeBytes;
 uint32_t paramDIF_AMB;
 uint32_t paramSPE_EMI;
 uint32_t paramPOLYGON_ATTR;
 uint32_t maskPOLYGON_ATTR;
 uint32_t paramTEXIMAGE_PARAMS;
 char unk_18[4];
 uint16_t texturePaletteVRAMOffset;
 uint16_t flags;
 uint16_t width;
 uint16_t height;
 fix32_t xScale;
 fix32_t yScale;
 struct ExtensionData_Bit1
 {
 fix32_t scaleX;
 fix32_t scaleY;
 };
 struct ExtensionData_Bit2
 {
 fix16_t sine;
 fix16_t cosine;
 };
 struct ExtensionData_Bit3
 {
 uint32_t translateX;
 uint32_t translateY;
 };
 struct ExtensionData_Bit13
 {
 Matrix4x4 matrix;
 };
};
struct Nitro3DModelMaterials
{
 uint16_t texturePairingsOffset;
 uint16_t palettePairingsOffset;
 Nitro3DNameList materialOffsetList;
 inline struct Nitro3DMaterial* GetMaterialByIndex(unsigned int n) const
 {
 if (this != 0)
 {
 uint32_t* materialOffset = (uint32_t*)materialOffsetList.GetEntryByIndex<uint32_t>(n);
 if (materialOffset != 0)
 {
 return (Nitro3DMaterial*)((intptr_t)this + *materialOffset);
 }
 }
 return 0;
 }
 struct Pair
 {
 uint16_t offsetToIndexArray;
 uint8_t arraySize;
 uint8_t flags;
 };
};
 
enum GXFifoCommand
{
 GXFifoCommand_SetMatrixMode = 0x10,
 GXFifoCommand_PushMatrix = 0x11,
 GXFifoCommand_PopMatrix = 0x12,
 GXFifoCommand_StoreMatrix = 0x13,
 GXFifoCommand_GetMatrix = 0x14,
 GXFifoCommand_LoadMatIdentity = 0x15,
 GXFifoCommand_LoadMat4x4 = 0x16,
 GXFifoCommand_LoadMat4x3 = 0x17,
 GXFifoCommand_MultiplyMat4x4 = 0x18,
 GXFifoCommand_MultiplyMat4x3 = 0x19,
 GXFifoCommand_MultiplyMat3x3 = 0x1a,
 GXFifoCommand_ScaleMatrix = 0x1b,
 GXFifoCommand_TranslateMatrix = 0x1c,
 GXFifoCommand_SetTextureCoords = 0x22,
 GXFifoCommand_SetPolygonAttr = 0x29,
 GXFifoCommand_SetTexImageParams = 0x2a,
 GXFifoCommand_SetTexturePaletteBase = 0x2b,
 GXFifoCommand_DiffuseAmbientReflect = 0x30,
 GXFifoCommand_SpecularReflectEmit = 0x31,
 GXFifoCommand_SetLightVector = 0x32,
 GXFifoCommand_SetLightColor = 0x33,
 GXFifoCommand_SetShininessTable = 0x34,
 GXFifoCommand_SetViewport = 0x60,
};
#define COMBINE_GXFIFO_COMMANDS2(a,b) ((int)(a) | ((int)(b) << 8))
#define COMBINE_GXFIFO_COMMANDS3(a,b,c) ((int)(a) | ((int)(b) << 8) | ((int)(c) << 16))
#define COMBINE_GXFIFO_COMMANDS4(a,b,c,d) ((int)(a) | ((int)(b) << 8) | ((int)(c) << 16) | ((int)(d) << 24))
void Nitro3D_FlushFifoQueue();
void Nitro3Di_SendRawDataToFifo(const uint32_t* data, unsigned int numBytes);
void Nitro3Di_SendFifoCommand(int command, const uint32_t* params, unsigned int numParams);
struct Nitro3DRenderContext;
void Nitro3D_GetCurrentPosDirMatrices(Matrix4x3* position, Matrix3x3* direction);
bool Nitro3D_GetBonePosDirMatrices(Nitro3DRenderContext* context, Matrix4x3* outPos, Matrix3x3* outDir, unsigned int boneIndex);
void Nitro3D_FinishRender();
int Nitro3D_WorldToScreen(const Vector3fix* world, int* outX, int* outY);
 
struct Nitro3DRenderConfig
{
 uint32_t magicCommands_0;
 uint32_t magicParam_4;
 Matrix4x4 projectionMatrix;
 uint32_t magicParam_48;
 Matrix4x3 viewMatrix;
 uint32_t magicCommands_7c;
 uint32_t lightVectors[4];
 uint32_t magicCommands_90;
 uint32_t diffuseAmbientArg;
 uint32_t specularArg;
 uint32_t polygonAttrArg;
 uint32_t viewportArg;
 uint32_t magicCommands_a4;
 uint32_t lightColors[4];
 uint32_t magicCommands_b8;
 Matrix4x3 objectRotationPosition;
 Vector3fix objectScale;
 uint32_t texImageParams;
 uint32_t flags;
 Matrix4x3 cachedInverseView;
 Matrix4x3 cachedWorldView;
 Matrix4x3 cachedInverseWorldView;
 char unk_190[0xb0];
 Vector3fix eyeVector;
 Vector3fix upVector;
 Vector3fix targetVector;
 static void Reset();
 static void SubmitToFifo();
 static void SetObjectPosition(Vector3fix* pos);
 static void SetObjectScale(Vector3fix* scale);
 static void SetLightVector(unsigned int light, fix16_t x, fix16_t y, fix16_t z);
 static void SetLightColor(unsigned int light, uint32_t rgb);
 static void SetDiffuseAmbientColors(uint32_t diffuseRGB, uint32_t ambientRGB, int setVertexColor);
 static void SetPolygonAttributes(unsigned int lights, unsigned int mode,
 unsigned int culling, unsigned int polygonID, unsigned int alpha,
 unsigned int miscFlags);
 static const Matrix4x3* GetInverseViewMatrix();
 static const Matrix4x3* GetCombinedWorldViewMatrix();
 static const Matrix4x3* GetInverseCombinedWorldViewMatrix();
 static void GetViewport(int* left, int* top, int* right, int* bottom);
};
#define RENDER_CONFIG_FLAG_0 0
#define RENDER_CONFIG_FLAG_1 1
#define RENDER_CONFIG_FLAG_2 2
#define RENDER_CONFIG_FLAG_INVERSE_VIEW_CACHE_VALID 3
#define RENDER_CONFIG_FLAG_4 4
#define RENDER_CONFIG_FLAG_5 5
#define RENDER_CONFIG_FLAG_6 6
#define RENDER_CONFIG_FLAG_WORLDVIEW_CACHE_VALID 7
extern Nitro3DRenderConfig g_nitro3DRenderConfig;
#define SIGNATURE_NSBMD 0x30444d42
#define SIGNATURE_NSBTX 0x30585442
#define SIGNATURE_NSBCA 0x30414342
#define SIGNATURE_NSBTP 0x30505442
#define SIGNATURE_NSBTA 0x30415442
#define SIGNATURE_NSBMA 0x30414d42
#define SIGNATURE_NSBVA 0x30415642
void* Nitro3D_GetNameListEntry(const Nitro3DNameList* nameList, const char* name);
int Nitro3D_GetNameListIndex(const Nitro3DNameList* nameList, const char* name);
void* Nitro3D_GetFirstSubfile(Nitro3DFileHeader* nsbxx);
Nitro3DTextureSet* Nitro3D_GetTexturesFromFile(Nitro3DFileHeader* nsbxx);
void* Nitro3D_GetInnerObjectByIndex(Nitro3DFileHeader* nsbxx, unsigned int idx);
 
class Model3D;
class Animation3D
{
public:
 Nitro3DFileHeader* pRawFile_;
 Nitro3DAnimation* pAnimData_;
 fix32_t playbackSpeed_;
 unsigned int flags_;
 void DefaultInitialize();
 bool SetRawFile(Nitro3DFileHeader* file);
 bool CreateData(Model3D* attachedModel, SafeAllocator* alloc, Model3D* alternateModel);
 void AdvanceTimer(fix32_t dt);
 Nitro3DAnimation* GetBasicAnimationData();
 void SetAnimationTime(fix32_t);
};
class Model3D
{
public:
 enum TextureStagingMode
 {
 TextureStagingMode_Normal = 0,
 TextureStagingMode_HighPriority = 1,
 TextureStagingMode_Immediate = 2
 };
 Nitro3DRenderContext renderContext_;
 Nitro3DModel* rawInternalModel_;
 Nitro3DTextureSet* rawTEX_;
 void* rawBMD_;
 unsigned int rawBMDFileSize_;
 fix32_t xMax_;
 fix32_t yMax_;
 fix32_t zMax_;
 fix32_t xMin_;
 fix32_t yMin_;
 fix32_t zMin_;
 fix32_t xMiddle_;
 fix32_t maybeYBase_;
 fix32_t zMiddle_;
 fix32_t maybeApproxRadius_;
 fix32_t copyOfHeight_;
 BoneMatrixRenderData* pBoneMatrixRenderData_;
 MaterialRenderData* pMaterialRenderData_;
 int unknown_98_;
 int unknown_9c_;
 unsigned short unknown_a0_;
 short alpha_;
 short imageStagingTaskID_;
 short paletteStagingTaskID_;
 int unknown_flags_a8_0_ : 1;
 int unknown_flags_a8_1_ : 1;
 int unknown_flags_a8_2_ : 1;
 void Clear();
 void Func0207e2e0();
 void LoadFromFile(const char* path, AllocatorUnion* alloc, TextureStagingMode stagingMode);
 void CopyAndProcessRawFile(AllocatorUnion* alloc, const void* data, unsigned int len, TextureStagingMode stagingMode);
 void SetAndProcessRawFile(void* data, unsigned int len, TextureStagingMode stagingMode);
 void CopyRawFile(AllocatorUnion* alloc, const void* data, unsigned int len);
 void SetRawFile(void* rawData, unsigned int length);
 void ClearRawFileCache();
 void ProcessRawFile(TextureStagingMode stagingMode);
 bool Draw(bool applyClipping);
 bool DrawMeshWithMaterial(bool applyClipping, unsigned int materialIdx, unsigned int meshIdx, int bind);
 int TestVisible();
 int GetBoneIndex(const char* boneName);
 void ApplyTexturesFromModel(Model3D* otherModel);
 Nitro3DModelSet* GetMDL0();
 void RemoveTextures();
 void CreateBoneMatrixAndMaterialArrays(SafeAllocator* alloc, int flags);
 void StoreBoneMatrixAndMaterialArrayPointers();
 void SetAlpha(int alpha);
 int GetAlpha() const;
 void AddAnimation(Animation3D* anim);
 void RemoveAnimations();
 void SetBoneMatrixRenderData(BoneMatrixRenderData*);
 BoneMatrixRenderData* GetBoneMatrixRenderData();
 void ApplyRenderConfigMaterialDiffuseColor();
 void SetMaterialDiffuseColor(unsigned int rgb);
 Nitro3DTextureSet* GetTEX0();
 void SetTEX0(Nitro3DTextureSet* tex);
 void RestageTexturePalette();
 void RestageTextureImage();
};
 
class BCFG
{
public:
 struct SizeCEntry
 {
 unsigned short unk_0;
 unsigned short animationIndex;
 short unk_4;
 char unk_6[2];
 SizeCEntry* pNext;
 };
 struct AltSizeCEntry
 {
 unsigned short maybeSoundEffect;
 unsigned short animationIndex;
 fix16_t triggerTime;
 char unk_6[2];
 AltSizeCEntry* pNext;
 };
 struct AnimationRecord
 {
 char name[16];
 fix32_t startTime;
 fix32_t endTime;
 fix32_t frameRate;
 SizeCEntry* firstSizeC;
 AltSizeCEntry* firstAlt;
 };
 AnimationRecord* animations_;
 unsigned short maybeAnimationCount;
 unsigned short maybeAnimationCapacity;
 SizeCEntry* sizeCEntries_;
 unsigned short sizeCCapacity_;
 unsigned short sizeCCount_;
 AltSizeCEntry* altSizeCEntries_;
 unsigned short altSizeCCount_;
 unsigned short altSizeCCapacity_;
 unsigned short unknown_18;
 char unk_1a[2];
 char* maybeRootBoneName_;
 void Reset();
 void LoadFromScript(SafeAllocator* alloc, const void* data, unsigned int length);
public:
 void AllocateAnimationEntries(SafeAllocator* alloc, int count);
 void InsertAnimationRecord(const AnimationRecord* entry);
 int SearchAnimationByName(const char* name);
 AnimationRecord* GetAnimationRecord(int idx);
 int GetNumAnimations() const;
 void AllocateSizeCEntries(SafeAllocator* alloc, int count);
 void InsertSizeCEntry(const SizeCEntry* entry);
 void AllocateAltSizeCEntries(SafeAllocator* alloc, int count);
 void InsertAltSizeCEntry(const AltSizeCEntry* entry);
 void MaybeSetRootBoneName(SafeAllocator* alloc, const char* name);
 const char* MaybeGetRootBoneName();
};
 
struct AlphaTween
{
 uint16_t current;
 uint16_t target;
 float changePerTick;
 float GetTarget() const;
 void SetCurrentValue(float to);
 void Reset();
 float Advance(int numTicks);
 void ConfigureTween(int targetAlpha, int duration);
};
fix32_t GetAnimationFrameCountFix32(Nitro3DAnimation*);
struct AnimationPackage
{
 unsigned int animationType : 1;
 unsigned int packageID : 8;
 BCFG bcfgData;
 struct Reference
 {
 int count;
 Animation3D* data;
 } *pAnim3Ds;
 AnimationPackage* pNext;
 void Reset();
};
struct ObjectArchiveLoadInfo
{
 int unk_0;
 const void* fileData;
 int unk_8;
 SafeAllocator* allocator;
 int unk_10;
 int unk_14;
 int unk_18;
 int packageID;
};
#define OBJECT_ANIMATION_DONT_LOOP 1
#define OBJECT_ANIMATION_REVERSE 4
class Object3D
{
public:
 unsigned short unknown_0_;
 short unknown_2_;
 short unknown_4_;
 unsigned short unknown_6_;
 Model3D* pModel_;
 AnimationPackage* loadedAnimationPackageList_;
 AnimationPackage* activeAnimationPackage_;
 BCFG::AnimationRecord* activeAnimationRecord_;
 char activeAnimationIndex_;
 unsigned char animationFlags_;
 unsigned char unk_1a[2];
 fix32_t animationTime_;
 fix32_t prevFrameAnimationTime_;
 fix32_t normalizedAnimationTime_;
 fix32_t prevFrameNormalizedAnimationTime_;
 struct AnimationBlend
 {
 AnimationPackage* source;
 fix32_t sourceTime;
 unsigned short unk_8;
 short blendWeight;
 unsigned int blendTimeRemaining;
 void Clear();
 } priorAnimationBlend_;
 fix32_t defaultAnimBlendDuration_;
 unsigned char animationEnded_ : 1;
 unsigned char unknown_40_bit_1_ : 1;
 unsigned char animationReachedEnd_ : 1;
 unsigned char inheritedAlpha_ : 5;
 unsigned char ownAlpha_ : 5;
 unsigned char drawSuccessful_ : 1;
 unsigned char noTextureTimer_;
 char padding_43;
 Vector3fix position_;
 Vector3fix rotation_;
 fix16_t scale_[3];
 char padding_62[2];
 fix32_t radius_;
 fix32_t height_;
 unsigned int flags_;
 AlphaTween alphaTransition_;
 unsigned short unknown_78_;
 unsigned short unknown_7a_;
 fix16_t animationPlaybackSpeed_;
 fix16_t targetAnimationPlaybackSpeed_;
 unsigned short animationPlaybackSpeedTransitionRemainingTicks_;
 char padding_82[2];
 Vector3fix maybeShadowPosition_;
 short shadowBoneIndex_;
 short attachmentBoneIndex_;
 Object3D* pPrevChild_;
 Object3D* pNextChild_;
 short unknown_9c_;
 char unknown_9e_;
 char padding_9f;
 fix16_t alphaScaleFactor_;
 char unk_a2[2];
 unsigned int alternativeTexturePaletteOffset_;
 struct TrackedBoneMatrix
 {
 unsigned short boneIndex;
 Matrix4x3 matrix;
 TrackedBoneMatrix* pNext;
 } *trackedBoneMatrixList_;
 typedef void (Object3D::*AnimationAdvanceProc)();
public:
 void Initialize();
 void AdvanceEffects();
 void AdvanceAnimations();
 void AdvanceAnimations_v0();
 void AdvanceAnimations_v1();
 void ApplyAnimations(Object3D* otherObj);
 void ApplyTextures();
 void PopulateRenderConfigWorld();
 bool IsVisibleAndAdjustFlags();
 bool Draw(bool applyClipping);
 bool DrawSimple(bool applyClipping);
 bool DrawSimple2(bool applyClipping);
 bool DrawMeshWithMaterial(bool applyClipping, int material, int mesh, int bind);
 bool DrawMeshWithMaterialSimple(bool applyClipping, int material, int mesh, int bind);
 bool DrawSimple3(bool applyClipping);
 void MaybeUpdateBonePositions();
 void SendTransformToFifo();
 void SendTranslationToFifo();
 void SendRotationToFifo();
 void SendScalingToFifo();
 void SetModelFromFileCopy(SafeAllocator* alloc, const void* modelFile,
 unsigned int modelLength, Model3D::TextureStagingMode stagingMode);
 bool SetModelFromFile(SafeAllocator* alloc, void* modelFile,
 unsigned int modelLength, Model3D::TextureStagingMode stagingMode);
 void LoadType0AnimationFromFile(int slot, const char* filename, SafeAllocator* alloc);
 void LoadType0AnimationFromFileInMemory(int slot, SafeAllocator* alloc, const void* data, unsigned int len);
 void LoadType0AnimationFromPersistentMemory(int slot, SafeAllocator* alloc, void* data, unsigned int len);
 void LoadType0AnimationPackageFromBCFGScript(const char* filename, SafeAllocator* alloc);
 AnimationPackage* CreateType0AnimationPackage(SafeAllocator* alloc);
 void LoadType0AnimationPackageFromBCFGScript(SafeAllocator* alloc, const void* script, unsigned int len);
 bool LoadFromCHRArchive(ObjectArchiveLoadInfo* loadInfo);
 bool InternalLoadFromCHRArchive(ObjectArchiveLoadInfo* loadInfo);
 bool LoadFromCCHROrCMOTArchive(ObjectArchiveLoadInfo* loadInfo, int (*animCallback)(BCFG::AnimationRecord*));
 void ShallowCloneTo(Object3D* out);
 void ShallowCloneModelAndAnimationsTo(Object3D* out);
 bool MaybeSetRegularAnimation(const char* animName, int flags);
 bool MaybeSetBCFGAnimation(int index, int flags);
 void StopCurrentAnimation();
 int HasAnimationStopped() const;
 int HasAnimationReachedEnd() const;
 int GetOffset40Bit1() const;
 void SetCurrentAnimationTime(fix32_t time);
 fix32_t GetCurrentAnimationTime() const;
 void SetNormalizedAnimationTime(fix32_t normTime);
 void TransitionInheritedAlpha(int alpha, int duration);
 void SetFlag16();
 void ClearFlag16();
 void Destroy();
 void RemoveAnimationPackageByID(int id);
 void RemoveAllAnimationPackages();
 bool IsVisible() const;
 void MakeVisible();
 void MakeHidden();
 void SetInheritedAlpha(int alpha);
 int GetInheritedAlpha() const;
 int GetOwnAlpha() const;
 int GetCombinedAlpha() const;
 BCFG* GetCurrentAnimationConfig();
 void SetScale(const Vector3fix* vec);
 void SetScale(fix32_t x, fix32_t y, fix32_t z);
 Vector3fix GetScale() const;
 void SetDiffuseColor(unsigned int bgrCol);
 void UseRenderConfigDiffuseColor();
 BCFG::AnimationRecord* GetLoadedAnimationRecord(const char* name);
 AnimationPackage* GetAnimationPackageByIndex(int idx);
 void SetField06(unsigned short value);
 unsigned short GetField06() const;
 void SetField78(unsigned short value);
 unsigned short GetField78() const;
 void SetField7a(unsigned short value);
 unsigned short GetField7a() const;
 void SetAnimationPlaybackSpeed(fix16_t speed, int transitionTime);
 void StageTextureData();
 void ComputeShadowPosition();
 Vector3fix MaybeGetShadowSource() const;
 void SetHeight(fix32_t height);
 fix32_t GetHeight() const;
 void SetRadius(fix32_t radius);
 fix32_t GetRadius() const;
 bool IsTransitioningAnimations() const;
 void SkipAnimationTransition();
 void ClearChildListData();
 void Attach(Object3D* toParent, short boneIndex);
 void Attach(Object3D* toParent, const char* boneName);
 void Detach();
 void DrawChildren(Object3D* topLevelObject);
 bool IsChild() const;
 bool IsParent() const;
 int GetFlag(int mask) const;
 void EnableFlag(int mask);
 void DisableFlag(int mask);
 int GetFlags() const;
 void SetNoTextureTimer(int timer);
 void SetTexturePaletteOffset(unsigned int offset);
 unsigned int GetTexturePaletteOffset() const;
 void SetAlphaScaleFactor(fix32_t value);
 fix32_t GetAlphaScaleFactor() const;
 void SetField9e(unsigned char value);
 unsigned char GetField9e() const;
 void TrackBone(TrackedBoneMatrix* trackingEntry);
 void UntrackBoneByIndex(int idx);
 void UntrackAllBones();
 TrackedBoneMatrix* GetTrackedBoneMatrix(int idx);
 void EnableBoneTracking();
 Vector3fix GetPointInFront(fix32_t distance) const;
};
 
struct PrimaryCombatStats {
 unsigned short currHP;
 unsigned short currMP;
 unsigned short maxHP;
 unsigned short maxMP;
 unsigned short attack;
 unsigned short defense;
 unsigned short agility;
 unsigned short unk;
 unsigned int charm : 10;
 unsigned int magicalMight : 10;
 unsigned int magicalMending : 10;
};
struct BaseCombatStats {
 char name[0x2c];
 struct PrimaryCombatStats primaryStats;
};
struct ModifiableCombatStats {
 struct PrimaryCombatStats primaryStats;
 char unk1[0x44];
 signed int attackBuff : 3;
 signed int defenseBuff : 3;
 signed int agilityBuff : 3;
 signed int charmBuff : 3;
 signed int magicalMightBuff : 3;
 signed int magicalMendingBuff : 3;
};
class Combatant : public Object3D
{
public:
 char unk_ac[0x130 - 0xac];
 void* unknown_ptr_130;
 BaseCombatStats* baseStats_;
 ModifiableCombatStats* currentStats_;
 void* unknown_ptr_13c;
};
struct PartyMemberStats
{
 char unk_0[0x16c];
 unsigned short vocationLevels[13];
 unsigned char revocationCounts[13];
 char unk_193[0x49c - 0x193];
 unsigned char gender_ : 1;
};
class PartyMember : public Combatant
{
public:
 PartyMemberStats* partyMemberStats_;
};
 
struct EnemyNamingData
{
 char* speciesName;
 char* modelName;
 char unk_8[12];
 char* pluralName;
 unsigned int indefiniteSingularOffset_ : 6;
 unsigned int indefinitePluralOffset_ : 6;
 unsigned int definiteSingularOffset_ : 6;
 unsigned int definitePluralOffset_ : 6;
 unsigned int gender_ : 2;
 unsigned int pluraleTantum_ : 1;
 unsigned int isPerson_ : 1;
 unsigned int startsWithVowel_ : 1;
};
class CombatEnemy : public Combatant
{
public:
 char unk_140[4];
 EnemyNamingData* namingData_;
 char unk_148[4];
 char individualName_[24];
};
enum GrammarCase
{
 GrammarCase_Nominative = 0,
 GrammarCase_Genitive = 1,
 GrammarCase_Dative = 2,
 GrammarCase_Accusative = 3
};
class Noun
{
public:
 char* singularName_;
 char* pluralName_;
 unsigned int indefiniteSingularOffset_ : 6;
 unsigned int indefinitePluralOffset_ : 6;
 unsigned int definiteSingularOffset_ : 6;
 unsigned int definitePluralOffset_ : 6;
 unsigned int gender_ : 2;
 unsigned int pluraleTantum_ : 1;
 unsigned int isPerson_ : 1;
 unsigned int startsWithVowel_ : 1;
 unsigned int bit_29 : 1;
 unsigned int specialVowelBehavior_ : 1;
 unsigned int bit_31 : 1;
 void Reset();
 void Populate(char* singularName, char* pluralName, unsigned char indefSingOffset,
 unsigned char indefPluralOffset, unsigned char defSingOffset, unsigned char defPluralOffset,
 unsigned char gender, unsigned char pluraleTantum, unsigned char isPerson,
 unsigned char startsWithVowel, unsigned char specialVowelBehavior);
 void PopulateFromPartyMember(int index);
 void PopulateFromPartyMember(PartyMember* member);
 void PopulateFromEnemy(CombatEnemy* enemy, int unknown);
 void CopyTo(Noun* output, int flags);
};
char* AddArticleAndDeclineNoun(char** ppOutput, Noun* noun, int indefinite, int hasArticle, int plural, int grammarCase);
 
 
 
extern "C"
{
 void LoadToMainBGStandardPalette(const void* data, unsigned int offset, unsigned int length);
 void LoadToSubBGStandardPalette(const void* data, unsigned int offset, unsigned int length);
 void LoadToMainObjStandardPalette(const void* data, unsigned int offset, unsigned int length);
 void LoadToSubObjStandardPalette(const void* data, unsigned int offset, unsigned int length);
 void LoadToMainOAM(const void* data, unsigned int offset, unsigned int length);
 void LoadToSubOAM(const void* data, unsigned int offset, unsigned int length);
 void LoadToMainObjVRAM(const void* data, unsigned int offset, unsigned int length);
 void LoadToSubObjVRAM(const void* data, unsigned int offset, unsigned int length);
 void LoadToMainBG0ScreenData(const void* data, unsigned int offset, unsigned int length);
 void LoadToSubBG0ScreenData(const void* data, unsigned int offset, unsigned int length);
 void LoadToMainBG1ScreenData(const void* data, unsigned int offset, unsigned int length);
 void LoadToSubBG1ScreenData(const void* data, unsigned int offset, unsigned int length);
 void LoadToMainBG2ScreenData(const void* data, unsigned int offset, unsigned int length);
 void LoadToSubBG2ScreenData(const void* data, unsigned int offset, unsigned int length);
 void LoadToMainBG3ScreenData(const void* data, unsigned int offset, unsigned int length);
 void LoadToSubBG3ScreenData(const void* data, unsigned int offset, unsigned int length);
 void LoadToMainBG0CharacterData(const void* data, unsigned int offset, unsigned int length);
 void LoadToSubBG0CharacterData(const void* data, unsigned int offset, unsigned int length);
 void LoadToMainBG1CharacterData(const void* data, unsigned int offset, unsigned int length);
 void LoadToSubBG1CharacterData(const void* data, unsigned int offset, unsigned int length);
 void LoadToMainBG2CharacterData(const void* data, unsigned int offset, unsigned int length);
 void LoadToSubBG2CharacterData(const void* data, unsigned int offset, unsigned int length);
 void LoadToMainBG3CharacterData(const void* data, unsigned int offset, unsigned int length);
 void LoadToSubBG3CharacterData(const void* data, unsigned int offset, unsigned int length);
 void MemoryMapMainBGExtendedPalette();
 void LoadToMainBGExtendedPalette(const void* data, unsigned int offset, unsigned int length);
 void MemoryUnmapMainBGExtendedPalette();
 void MemoryMapMainObjExtendedPalette();
 void LoadToMainObjExtendedPalette(const void* data, unsigned int offset, unsigned int length);
 void MemoryUnmapMainObjExtendedPalette();
 void MemoryMapSubBGExtendedPalette();
 void LoadToSubBGExtendedPalette(const void* data, unsigned int offset, unsigned int length);
 void MemoryUnmapSubBGExtendedPalette();
 void MemoryMapSubObjExtendedPalette();
 void LoadToSubObjExtendedPalette(const void* data, unsigned int offset, unsigned int length);
 void MemoryUnmapSubObjExtendedPalette();
 void MemoryMapTextureImage();
 void LoadToTextureImage(const void* data, unsigned int offset, unsigned int length);
 void MemoryUnmapTextureImage();
 void MemoryMapTexturePalette();
 void LoadToTexturePalette(const void* data, unsigned int offset, unsigned int length);
 void MemoryUnmapTexturePalette();
 void MemoryMapClearTexture();
 void LoadClearImage(const void* data, unsigned int length);
 void LoadClearDepthBuffer(const void* data, unsigned int length);
 void MemoryUnmapClearTexture();
}
typedef void (*VRAMLoadProc)(const void*, unsigned int, unsigned int);
VRAMLoadProc GetCharVRAMLoadProc(int engine, int bgIndex);
VRAMLoadProc GetScreenVRAMLoadProc(int engine, int bgIndex);
class BGLayer
{
public:
 struct CharacterData
 {
 unsigned int vramOffset;
 short numTileEntries;
 short unknown_6;
 short unknown_8;
 bool use8bpp;
 char unknown_b;
 void Reset();
 int LoadAndStageFromBNCG(VRAMLoadProc proc, const void* data, SafeAllocator*);
 void LoadMetadataFromBNCG(const void* data);
 void StageBNCG(VRAMLoadProc proc, const void* data);
 void StageBNCG(int engine, int bgIndex, const void* data);
 unsigned int GetEndVRAMOffset() const;
 unsigned int GetVRAMSize() const;
 } charData_;
 struct PaletteData
 {
 bool useExtPalette;
 char pad_1[1];
 unsigned short palettesInUse;
 int LoadAndStageFromBNCL(VRAMLoadProc proc, const void* data, SafeAllocator*);
 void LoadMetadataFromBNCL(const void* data);
 void StageBNCL(VRAMLoadProc proc, const void* data);
 void StageBNCL(int engine, const void* data);
 } paletteData_;
 struct Sprite
 {
 short width;
 short height;
 char unknown_4;
 char unknown_5;
 short unknown_6;
 int bufferSize;
 unsigned short* indexBuffer;
 void Reset();
 void MaybeDestroy();
 int LoadFromBNSC(VRAMLoadProc unusedProc, const void* data, SafeAllocator* alloc);
 void GetLengthAndClearCache(const void* data);
 void StageBNSC(VRAMLoadProc proc, const void* data);
 void StageBNSC(int engine, int bgIndex, const void* data);
 void SwitchPalette(unsigned short paletteIndex);
 void SwitchPaletteInRectangle(unsigned short paletteIndex, short x, short y, short w, short h);
 } *sprites_;
 unsigned short* indexBuffer_;
 int unknown_18_;
 unsigned char engine_ : 4;
 unsigned char bgIndex_ : 4;
 unsigned char numSprites_;
 unsigned char spriteCapacity_;
 unsigned char unknown_1f_;
public:
 Sprite* GetSprite(unsigned int idx);
 void AllocateSprites(unsigned int count, SafeAllocator* alloc);
 void Reset();
 void MaybeDestroy();
 void PrepareIndexBuffer(void* buffer);
 void CleanIndexBufferCache(const void* buffer);
 void UploadIndexBuffer(const void* buffer);
 void CleanCacheAndUploadIndexBuffer(const void* buffer);
 void ConfigureTextMode(int sizeIndex);
 void AllocateIndexBuffer(SafeAllocator* alloc);
 int ProcessGraphicsFile(const void* fileData, SafeAllocator* alloc, unsigned int);
 void ProcessGraphicsFileMetadata(const void* fileData);
 void StageGraphicsFileBuffer(const void* fileData);
 void StageGraphicsFileBuffer2(const void* fileData);
 void SetPriority(int);
 void SetOffset(int x, int y);
 void BlitSpriteToBuffer(unsigned short* destIdxBuffer, const Sprite* obj,
 short sourceTileX, short sourceTileY,
 short destTileX, short destTileY,
 short width, short height, unsigned short palette);
 void BlitSprite(const Sprite* obj, short sourceTileX, short sourceTileY,
 short destTileX, short destTileY,
 short width, short height, unsigned short palette);
 void BlitSpriteByIndex(unsigned int objIdx, short sourceTileX, short sourceTileY,
 short destTileX, short destTileY,
 short width, short height, unsigned short palette);
 void BlitSprite(const Sprite* obj, short destTileX, short destTileY, unsigned short palette);
 void BlitSpriteByIndex(unsigned int objIdx, short destTileX, short destTileY, unsigned short palette);
 void SetPaletteInRegion(short x, short y, short width, short height, unsigned short palette);
 void BlitSpriteRepeated(const Sprite* obj, short width, short height,
 short destTileX, short destTileY, short countX, short countY, unsigned short palette);
 void BlitSpriteByIndexRepeated(unsigned int objIdx, short width, short height,
 short destTileX, short destTileY, short countX, short countY, unsigned short palette);
 void UploadPaletteData(int whichPalette, int indexInPalette, const void* data, unsigned int dataLength);
 void SetTileInRectangle(unsigned short idx, short x, short y, short w, short h, unsigned short palette);
 inline int GetEngine() const { return engine_; }
 inline int GetBGIndex() const { return bgIndex_; }
};
 
struct FontIndexFile
{
 unsigned int maybeSignature;
 unsigned int numCharEntries;
 unsigned int numKerningEntries;
 struct KerningEntry
 {
 uint16_t glyphPair;
 int8_t kerningAmount;
 char pad_3[1];
 };
 struct Glyph
 {
 const char* tag;
 int8_t width;
 int8_t tagLength : 6;
 int8_t isVowel : 1;
 int8_t unk_5_bit_7 : 1;
 int16_t dataOffset;
 };
 KerningEntry* kerning;
 Glyph* glyphs;
 const char* tagPool;
};
struct FontDataFile
{
 unsigned int maybeSignature;
 unsigned short bitsPerScanline;
 char unk_6[6];
 unsigned char* ptr_c;
};
class UIElement
{
public:
 enum RendererFlags
 {
 RendererFlags_01 = 1,
 RendererFlags_02 = 2,
 RendererFlags_04 = 4,
 RendererFlags_08 = 8,
 RendererFlags_10 = 0x10,
 RendererFlags_20 = 0x20,
 RendererFlags_40_DrawGrayCursor = 0x40,
 RendererFlags_80 = 0x80
 };
public:
 UIElement* next_0_;
 BGLayer* layer_4_;
 unsigned char* pixelBuffer_8_;
 short elementXValues_[18];
 short elementYValues_[18];
 short elementWidths_[18];
 short elementHeights_[18];
 int status_9c_;
 unsigned int vramOffset_a0_;
 unsigned int bufferSize_a4_;
 short numTilesX_a8_;
 short numTilesY_aa_;
 short leftTile_ac_;
 short topTile_ae_;
 short textXOffset_b0_;
 short textYOffset_b2_;
 short unknown_b4_;
 short lineSpacing_b6_;
 short unknown_b8_;
 short overrideLineSpacing_ba_;
 short cursorX_bc_;
 short cursorY_be_;
 short unknown_c0_;
 unsigned short borderPalette_c2_;
 unsigned char unknown_c4_;
 unsigned char flags_c5_;
 unsigned char unknown_c6_;
 unsigned char fontHeight_c7_;
 BGLayer::Sprite sprite_c8_;
 unsigned char pageNumbersEnabled_d8_0_ : 1;
 unsigned char pageNumberDirty_d8_1_ : 1;
 unsigned char pageNumber_d9_;
 unsigned char numPages_da_;
 char backgroundMargins_db_[4];
 char pad_df[1];
 void GetElementBounds(short elementID, short* outX, short* outY, short* outW, short* outH) const;
 void SetElementBounds(short elementID, short x, short y, short w, short h);
 void Reset();
 void FullReset();
 void SetMargins(const char* margins);
 void AllocateSprite(SafeAllocator* allocator, void* pixelBuffer, unsigned int indexBufferSize);
 bool IsFullyLoaded() const;
 bool IsIndexBufferUsable() const;
 void UseDefaultSettings();
 void Update(int numTicks);
 void Display();
 void FullUpdate();
 void Create(const char* markup, int vramOffset, int unused, bool vCentering, bool expandToFit, unsigned char fontIndex);
 void LoadMenuPage(const char* markup, bool expandToFit, unsigned char fontIndex);
 void FillRectangle(int colorIndex, short left, short top, short right, short bottom);
 void PrepareMenu(const char* markup, short border, unsigned char font);
 void BlitBitmap1Bit(const void* src, short x, short y, short width, short height, unsigned char bitmaskHigh, unsigned char bitmaskLow);
 void BlitBitmap4Bit(const void* src, short x, short y, short width, short height, unsigned char bitmaskHigh, unsigned char bitmaskLow);
 short PrepareText(const char* text, int unused, bool vCentering, bool expandToFit, unsigned char fontIndex);
 void AssignIndices();
 void RoundCorners();
 void DrawRoundedRectangleBorder(short, short, short w, short h, const char* margins);
 void ClearElementBounds();
 void GetElementBoundArrays(short** outXArray, short** outYArray, short** outWArray, short** outHArray);
 void SetVRAMOffset(int offset, unsigned char argc4);
 void DrawRoundedRectangle(short x, short y, short w, short h, unsigned char borderColor, bool noBackground, bool noBorder, const char* margins);
 void DrawDividingLine(short y);
 void RenderNumber(short x, short y, int number, unsigned char size, unsigned char colorIndex,
 short* outW, short* outH, bool rightAlign, unsigned char numDigits,
 bool alwaysShowSign, bool fixedNumDigits);
 void FillRectangle2(int colorIndex, short left, short top, short right, short bottom);
 void BlitGrayCursor(short x, short y);
 void DrawPageArrows();
 void Unmap();
 bool CheckValueTag(const char** ppText, const char* candidate, short* outValues, int numValues);
 int TestCornerOverlapAlignment(unsigned int corners);
 void DrawGrayCursor();
 unsigned char* GetCharacterBase() const;
 void RefreshPageNumber(bool stage);
 void ResetPageNumbers(bool enabled);
 void SetPageNumber(unsigned char to);
 void SetPageCount(unsigned char to);
private:
 inline short GetWidth() const { return numTilesX_a8_ << 3; }
 inline short GetHeight() const { return numTilesY_aa_ << 3; }
};
 
 
void InitializeTextureImageAllocation(unsigned int numBanks, CBool setAllocFunctions);
unsigned int FrameAllocateTextureImageVRAM(unsigned int requestedSize, CBool compressed, int unused);
int FrameFreeTextureImageVRAM(unsigned int);
void SaveTextureImageAllocationState(unsigned int* output);
void RestoreTextureImageAllocationState(const unsigned int* input);
void InitializeTexturePaletteVRAMAllocation(unsigned int size, CBool setAllocFunctions);
unsigned int FrameAllocateTexturePaletteVRAM(unsigned int size, CBool eightByte, int allocDir);
int FrameFreeTexturePaletteVRAM(unsigned int);
void SaveTexturePaletteAllocationState(unsigned int* pRange);
void RestoreTexturePaletteAllocationState(const unsigned int* pRange);
typedef unsigned int (*TextureImageVRAMAllocProc)(unsigned int size, CBool compressed, int unused);
typedef int (*TextureImageVRAMFreeProc)(unsigned int handle);
typedef unsigned int (*TexturePaletteVRAMAllocProc)(unsigned int size, CBool eightByteAlign, int allocDir);
typedef int (*TexturePaletteVRAMFreeProc)(unsigned int handle);
extern TexturePaletteVRAMAllocProc g_pfnAllocTexturePalette;
extern TexturePaletteVRAMFreeProc g_pfnFreeTexturePalette;
extern TextureImageVRAMAllocProc g_pfnAllocTextureImage;
extern TextureImageVRAMFreeProc g_pfnFreeTextureImage;
class TextureArena
{
public:
 unsigned int textureImageStateBase_[10];
 unsigned int textureImageStateCurrent_[10];
 unsigned int textureImageHandle_;
 unsigned int textureImageAllocatedSize_;
 unsigned int texturePaletteStateBase_[2];
 unsigned int texturePaletteStateCurrent_[2];
 unsigned int texturePaletteHandle_;
 unsigned int texturePaletteAllocatedSize_;
 void Initialize(unsigned int imageSpace, unsigned int paletteSpace);
 void Reset();
 void Restore() const;
 void Save();
 void CreateDescendant(TextureArena* to);
 unsigned int GetImageHandle() const { return textureImageHandle_; }
 unsigned int GetPaletteHandle() const { return texturePaletteHandle_; }
 unsigned int GetImageVRAMOffset() const
 {
 return (textureImageHandle_ & 0xffff) << 3;
 }
 unsigned int GetPaletteVRAMOffset() const
 {
 return (texturePaletteHandle_ & 0xffff) << 3;
 }
};
 
 
class SPRSprite
{
public:
 typedef char AnimationName[30];
 struct Names
 {
 int count;
 AnimationName* array;
 void Reset();
 void Allocate(int count, SafeAllocator* alloc);
 int Find(const char* str);
 };
 struct Frame
 {
 int nextFrameIdx;
 int duration;
 int textureIndex;
 };
 struct SpriteAnimation
 {
 unsigned int numFrames;
 Frame* frames;
 };
 struct TexturePiece
 {
 unsigned int vramOffset;
 unsigned short logDimensions;
 unsigned short position;
 };
 struct Texture
 {
 unsigned char width;
 unsigned char height;
 unsigned char numPieces;
 char pad_3[1];
 TexturePiece* pieces;
 };
 int polygonID_;
 unsigned short textureFormat_;
 unsigned short numTextures_;
 Texture* textures_;
 SpriteAnimation* animations_;
 unsigned int paletteVRAMOffset_;
 Names animationNames_;
 Vector3fix position_;
 Vector3fix rotation_;
 Vector3fix scale_;
 char unk_40[0x30];
 int currentFrameIdx_;
 int animationIdx_;
 int frameStartTimestamp_;
 unsigned int currentFrameDuration_;
 unsigned short tint_;
 short alpha_;
 unsigned char initialized_ : 1;
 unsigned char unknown_84_1_ : 1;
 unsigned char unknown_84_2_ : 1;
 unsigned char pad_84_upper : 5;
 char pad_85[3];
 void Reset();
 void Release();
 void Update();
 void DrawAnimatedWithRotation(bool transparent0);
 void DrawAnimatedNoRotation(bool transparent0);
 void DrawTextureScaleRotateTranslate(int index, bool transparent0);
 void DrawTextureScaleTranslate(int index, bool transparent0);
 void DrawTextureStatic(int index, bool transparent0);
 void DrawTexturePiece(TexturePiece* image, bool transparent0);
 void SetAnimation(int idx);
 void SetAnimationRandomTime(const char* name);
 unsigned char GetCurrentTextureHeight() const;
 unsigned char GetCurrentTextureWidth() const;
 unsigned char GetTextureHeight(int idx) const;
 unsigned char GetTextureWidth(int idx) const;
 void LoadAnimationFromFile(const char* name, SafeAllocator* alloc);
 void LoadFromSPR(const void* data, unsigned int length, SafeAllocator* alloc);
 void LoadFromSPR(const void* data, SafeAllocator* alloc);
 void AllocateTextureImage(TexturePiece* into, const void* data, unsigned int length, SafeAllocator* alloc);
 void AllocateTexturePalette(const void* data, unsigned int length, SafeAllocator* alloc);
 void CloneTo(SPRSprite* out);
};
class TextBoxGraphics
{
public:
 SPRSprite tiles_[8];
 TextBox* activeBox_;
 SafeAllocator* allocator_;
 void Reset();
 void Destroy();
 void Create();
 void LoadFromFile(SafeAllocator* alloc, const void* data);
 void Update(int numTicks);
 void Draw(CBool drawBorder, int unused);
 void Draw(fix32_t x, fix32_t y, fix32_t w, fix32_t h, CBool drawBorder, int unused);
 void BeginDisplay();
 void EndDisplay();
 inline void GetBoxPosition(short* outX, short* outY)
 {
 if (activeBox_ == 0)
 return;
 *outX = activeBox_->x;
 *outY = activeBox_->y;
 }
 inline void SetBoxPosition(short x, short y)
 {
 if (activeBox_ == 0)
 return;
 activeBox_->x = x;
 activeBox_->y = y;
 }
 inline void SetBoxSize(short w, short h)
 {
 if (activeBox_ == 0)
 return;
 activeBox_->width = w;
 activeBox_->height = h;
 }
 inline void ResetBoxStatus()
 {
 if (activeBox_ == 0)
 return;
 activeBox_->status = 0;
 }
 inline CBool IsBoxActive() const
 {
 if (activeBox_ != 0)
 return activeBox_->status == 2;
 return false;
 }
 inline CBool IsBoxHidden() const
 {
 if (activeBox_ != 0)
 return activeBox_->status == 0;
 return true;
 }
};
 
 
 
struct Nitro2DInnerFileHeader;
struct Nitro2DFileHeader
{
 uint32_t signature;
 uint16_t byteOrderMark;
 uint16_t version;
 uint32_t fileSize;
 uint16_t firstSubfileOffset;
 uint16_t numSubfiles;
 Nitro2DInnerFileHeader* GetFirstSubfile()
 {
 return (Nitro2DInnerFileHeader*)((char*)this + firstSubfileOffset);
 }
};
struct Nitro2DInnerFileHeader
{
 uint32_t signature;
 uint32_t fileSize;
 Nitro2DInnerFileHeader* Next()
 {
 return (Nitro2DInnerFileHeader*)((char*)this + fileSize);
 }
 void* GetInterior()
 {
 return this + 1;
 }
};
 
struct Nitro2DAnimationBank
{
 struct FrameBlock;
 struct AnimationBlock
 {
 uint16_t numFrames;
 uint16_t unknown_2;
 uint16_t unknown_4;
 uint16_t unknown_6;
 uint32_t animationType;
 FrameBlock* pFrames;
 };
 struct FrameBlock
 {
 uint16_t* metatileIndices;
 uint16_t duration;
 uint16_t unknown_6;
 };
 struct Subsubsub
 {
 unsigned short unknown_0;
 char unk_2[2];
 void* unknown_4;
 void** unknown_8;
 };
 struct Subsubstruct
 {
 uint16_t unknown_0;
 char unk_2[2];
 Subsubsub* unknown_4;
 };
 struct Substruct14
 {
 char unk_0[8];
 Subsubstruct unknown_8;
 };
 uint16_t numAnimBlocks;
 uint16_t numFrameBlocks;
 AnimationBlock* pAnimBlocks;
 FrameBlock* pFrameBlocks;
 uint16_t* pFrameData;
 char unk_10[4];
 Substruct14* unknown_14;
};
CBool Nitro2D_GetAnimationBank(void* fileData, Nitro2DAnimationBank** output);
Nitro2DAnimationBank::AnimationBlock* Nitro2D_AnimationBankGetAnimationBlock(Nitro2DAnimationBank*, unsigned int idx);
 
 
struct OAMEntry
{
 uint16_t word0;
 uint16_t word1;
 uint16_t word2;
};
union OAMEntryEXT
{
 struct
 {
 OAMEntry base;
 uint16_t rotScaleData;
 };
 uint32_t words01;
};
struct Nitro2DCellBank
{
 struct Metatile
 {
 uint16_t numObjs;
 uint16_t unknown_2;
 OAMEntry* pAttributes;
 };
 struct MetatileEXT
 {
 Metatile base;
 char unk_8[8];
 };
 struct SubstructC
 {
 char unk_0[4];
 void* unknown_4;
 };
 struct Substruct14
 {
 char header_0[8];
 struct Interior
 {
 uint16_t numPointers_0;
 char unk_2[2];
 void** pointers_4;
 } interior;
 };
 uint16_t numMetatiles;
 uint16_t hasExtraMetatileData;
 Metatile* pMetatiles;
 uint32_t alignmentBoundaryType;
 SubstructC* unknown_c;
 char unk_10[4];
 Substruct14* unknown_14;
};
CBool Nitro2D_GetCellBank(void* fileData, Nitro2DCellBank** output);
Nitro2DCellBank::Metatile* Nitro2D_GetCellBankMetatile(Nitro2DCellBank* bank, unsigned short idx);
int Nitro2D_DrawMetatile(OAMEntryEXT* targetOAM, unsigned short oamLength,
 const Nitro2DCellBank::Metatile* metatile, const Matrix2x2* transform, const Vector2fix* position,
 unsigned short rotScaleIndex, CBool doubleSize);
 
struct Nitro2DCharacter
{
 uint16_t unknown_0;
 uint16_t unknown_2;
 uint32_t unknown_4;
 uint32_t objTileMappingFlags;
 char unk_c[4];
 uint32_t tileDataSize;
 void* pTileData;
};
struct Nitro2DCharacterLoadDesc
{
 uint32_t loadOffsets[3];
 uint32_t unknown_c;
 uint32_t unknown_10;
 uint32_t unknown_14;
 uint32_t unknown_18;
 uint32_t unknown_1c;
 uint32_t objTileMapping;
};
CBool Nitro2D_GetCharacter(void* fileData, Nitro2DCharacter** output);
void Nitro2D_ClearCharacterLoadDesc(Nitro2DCharacterLoadDesc* desc);
void Nitro2D_LoadCharacterToVRAM(Nitro2DCharacter* character, unsigned int vramOffset, int vramType, Nitro2DCharacterLoadDesc* output);
void Nitro2D_LoadCharacterToVRAM2(Nitro2DCharacter* character, unsigned int vramOffset, int vramType, Nitro2DCharacterLoadDesc* output);
 
struct Nitro2DPalette
{
 uint32_t textureFormat;
 CBool useExtendedPalette;
 uint32_t paletteDataSize;
 uint8_t* pPaletteData;
};
struct Nitro2DPaletteCMP
{
 uint16_t numPalettes;
 char unk_2[2];
 uint16_t* pPaletteIDs;
};
struct Nitro2DPaletteLoadDesc
{
 uint32_t textureFormat;
 CBool useExtendedPalette;
 uint32_t loadOffsets[3];
};
CBool Nitro2D_GetPalette(void* fileData, Nitro2DPalette** output);
CBool Nitro2D_GetPaletteCMP(void* fileData, Nitro2DPaletteCMP** output);
void Nitro2D_ClearPaletteLoadDesc(Nitro2DPaletteLoadDesc* desc);
void Nitro2D_LoadPaletteToVRAM(Nitro2DPalette* palette, unsigned int vramOffset, int vramType, Nitro2DPaletteLoadDesc* output);
void Nitro2D_LoadPaletteWithCMPToVRAM(Nitro2DPalette* palette, Nitro2DPaletteCMP* paletteCMP,
 unsigned int vramOffset, int vramType, Nitro2DPaletteLoadDesc* output);
Nitro2DInnerFileHeader* Nitro2D_GetInnerFileBySignature(void* fileData, uint32_t signature);
class OBJSpriteSet
{
public:
 struct Metatile
 {
 Nitro2DCellBank::Metatile nitroData;
 OAMEntry* oamEntries;
 Vector2fix scale;
 Vector2fix position;
 unsigned short normalizedAngle;
 short id;
 unsigned short rotScaleDataIndex;
 unsigned char destinationObjIndex;
 bool useTransform;
 bool doubleSize;
 char paletteIndex;
 char priority;
 void Reset();
 };
 struct AnimationFrame
 {
 unsigned short duration;
 unsigned short metatileIndex;
 inline void Reset()
 {
 duration = 0;
 metatileIndex = 0;
 }
 };
 struct Sprite
 {
 int animationType;
 short drawX;
 short drawY;
 unsigned short id;
 unsigned short numFrames;
 AnimationFrame* frames;
 unsigned short currentFrame;
 unsigned short frameTime;
 unsigned char destinationObjIndex;
 unsigned char flags;
 inline void Reset()
 {
 animationType = 0;
 drawX = drawY = 0;
 id = 0;
 numFrames = 0;
 frames = 0;
 currentFrame = 0;
 frameTime = 0;
 destinationObjIndex = 0xff;
 flags = 1;
 }
 };
 struct List
 {
 Sprite* sprites_;
 unsigned short count_;
 void Reset();
 void Destroy();
 Sprite* GetSprite(unsigned int id);
 void SetSpriteOBJIndex(unsigned short spriteID, unsigned char to);
 void Update(unsigned char spriteID, int numTicks);
 void UpdateAll(int numTicks);
 void PlaySpriteAnimation(unsigned int spriteID);
 void MaybePauseSpriteAnimation(unsigned int spriteID);
 void StopSpriteAnimation(unsigned int spriteID);
 };
 Nitro2DCharacterLoadDesc charLoad_;
 Nitro2DPaletteLoadDesc paletteLoad_;
 int alignmentBoundaryType_;
 List* sprites_;
 Metatile* metatiles_;
 int charVRAMLoadOffset_;
 int usedObjVRAMEnd_;
 unsigned short numMetatiles_;
 unsigned short numMetatilesCopy_;
 unsigned char engine_;
 void Reset();
 void Destroy();
 bool LoadFromPAC(void* data, unsigned int length, SafeAllocator* alloc);
 bool LoadFromNitroFile(void* data, unsigned int length, SafeAllocator* alloc);
 bool LoadNCER(void* data, unsigned int length, SafeAllocator* alloc);
 bool LoadNANR(void* data, unsigned int length, SafeAllocator* alloc);
 bool LoadNCGR(void* data, unsigned int length);
 bool LoadNCLR(void* data, unsigned int length);
 void DrawMetatile(Metatile* metatile);
 void DrawSprite(unsigned char id);
 void DrawAll();
 void AssignOBJIndices(Metatile* metatiles, unsigned short numMetatiles, unsigned char firstIndex);
 unsigned short GetMetatilePalette(const Metatile* metatile) const;
 void SetMetatileTransformFlags(Metatile* metatile, bool transformEnabled, bool doubleSize);
 void SetMetatilePriority(Metatile* metatile, unsigned char priority);
 void SetMetatilePalette(Metatile* metatile, unsigned short palette);
 void SetMetatileOBJMode(Metatile* metatile, unsigned char mode);
 bool SetOAMWord(Metatile* metatile, unsigned int wordIdx, unsigned short clearMask,
 unsigned short setShift, unsigned short setMask);
 void Compute2x2Matrices(Matrix2x2* outRotScale, Matrix2x2* outRotInvScale, const Metatile* metatile);
 int GetMetatileObjMode(const Metatile* metatile) const;
 unsigned int GetMetatilePaletteInternal(const Metatile* metatile) const;
 inline void SetMetatiles(Metatile* metatiles, unsigned short count)
 {
 metatiles_ = metatiles;
 numMetatiles_ = count;
 }
};
bool GetCharBlockFromNitroFile(Nitro2DCharacter** out, void* data, unsigned int length);
 
 
class OBJBlitter
{
public:
 struct BlitRegion
 {
 int offset;
 short originX;
 short originY;
 short width;
 short height;
 void Reset();
 };
 unsigned char* destination_;
 BlitRegion* regions_;
 unsigned char numRegions_;
 void Reset();
 void SetDestination(unsigned char* to);
 void SetRegions(BlitRegion* desc, unsigned char count);
 void BlitTile(const void* pixels, short x, short y, unsigned char fontSize, unsigned char colorIndex);
 void FillRectangle(short left, short top, short right, short bottom, unsigned char colorIndex);
 static void PrepareRegionsFromSprite(BlitRegion* regions, int numRegions, OBJSpriteSet::Metatile* sprite);
};
class OBJTextUI
{
public:
 struct Region
 {
 unsigned int shapeSize;
 unsigned int relVramOffset;
 unsigned char x;
 unsigned char y;
 unsigned char width;
 unsigned char height;
 void Reset();
 };
 struct CharBufferDesc
 {
 unsigned int offset;
 unsigned int length;
 unsigned char layer;
 unsigned char* GetBase() const;
 void Reset();
 };
 struct CharacterBuffers
 {
 CharBufferDesc bufferA;
 CharBufferDesc bufferB;
 void SetBufferA(unsigned int offset, unsigned int length, unsigned char layer);
 void SetBufferB(unsigned int offset, unsigned int length, unsigned char layer);
 void LoadAToB();
 void LoadBToA();
 };
 struct OBJGraphics
 {
 OBJBlitter::BlitRegion* blitRegions;
 OBJBlitter* blitter;
 Region* regions;
 CharacterBuffers charBuffers;
 Region backgroundRegion;
 unsigned int vramOffset;
 unsigned int charDataSize;
 unsigned char baseX;
 unsigned char baseY;
 unsigned char width;
 unsigned char height;
 unsigned char numRegions;
 unsigned char oamIndexBase;
 unsigned char engine;
 unsigned char readyToSubmit : 1;
 unsigned char pendingClose : 1;
 unsigned int GetPixelDataSize() const;
 void Reset();
 };
 struct BoundingRect
 {
 short left;
 short top;
 short right;
 short bottom;
 void Set(short l, short t, short r, short b);
 };
 unsigned char* stagingBuffer_;
 OBJGraphics* graphics_;
 char numOptions_;
 BoundingRect optionBounds_[3];
 unsigned short textColors_[2];
 char pad_26[2];
 ClipWindow clipWindow_;
public:
 void Initialize(int screen, int windowID);
 void LoadColorToPalette(int palettePosition, int index);
 void SetColor(int index, unsigned short value);
 void ReloadDefaultColors();
 void SubmitToOAM();
 void ConfigureClipWindow();
 OBJGraphics* GetGraphics();
 unsigned int CreateInVRAM(unsigned int objVramSize);
 void RequestClose();
 bool CreateYesNoBox(unsigned int objVramSize);
 void GetOptionPosition(short* outX, short* outY, int option);
 int GetTouchSelection();
 int GetPointSelection(short x, short y);
 void* BeginRender();
 void Clear();
 void DrawTextBoxBorder();
 void FillRectangle(unsigned char colorIndex, short left, short top, short right, short bottom);
 void EndRender();
 void FreeStagingMemory();
};
 
#define DECLARE_ASM_NOP() ((void)0)
#define ASM_GOTO(label) goto label
#define ASM_LABEL(label) label: ((void)0)
inline unsigned int UNSIGNED_ZERO() { return 0; }
inline bool ALWAYS_FALSE()
{
 int x = 0;
 return x;
}
struct RenderGlyph
{
 const void* textureData;
 unsigned int textureVRAMOffset;
 int bitAllocationIndex;
 int drawX;
 int drawY;
 int drawZ;
 unsigned char vramUploadPending : 1;
 unsigned char hasShadow : 1;
 unsigned char hasOutline : 1;
 void Reset();
 void Reset2();
 const char* GetGlyphTag() const;
 void UploadToVRAM();
 void Draw(int color, void* unknown, int alpha);
 inline void SetPosition(int x, int y, short z)
 {
 if (ALWAYS_FALSE()) return;
 drawX = x;
 drawY = y;
 drawZ = z;
 }
};
enum ControlWord
{
 ControlWord_End = 0xff01,
 ControlWord_EndRTurn = 0xff02,
 ControlWord_Close = 0xff03,
 ControlWord_YesNo = 0xff04,
 ControlWord_NoYes = 0xff05,
 ControlWord_YesNo_NotSe = 0xff06,
 ControlWord_YesNo_NotSe_IIE = 0xff07,
 ControlWord_UkeYame = 0xff08,
 ControlWord_Add = 0xff0a,
 ControlWord_Auto = 0xff0b,
 ControlWord_PageT = 0xff0c,
 ControlWord_Page = 0xff0d,
 ControlWord_Shake = 0xff0e,
 ControlWord_QuestSE = 0xff0f,
 ControlWord_Quest = 0xff10,
 ControlWord_QuestHan = 0xff11,
 ControlWord_SlashQuest = 0xff12,
 ControlWord_QuestFailed = 0xff13,
 ControlWord_Yes = 0xff14,
 ControlWord_No = 0xff15,
 ControlWord_Uke = 0xff16,
 ControlWord_Yame = 0xff17,
 ControlWord_LineBreak = 0xff18,
 ControlWord_LBBase = 0xffd0,
 ControlWord_JPBase = 0xffe0,
};
struct JPNFont
{
 uint16_t stride;
 unsigned char glyphWidth;
 unsigned char glyphHeight;
 char unk_4[2];
 int16_t numEntries;
 unsigned char* sjisKeys;
 unsigned char* pixelData;
};
namespace StringBuilders
{
 int AddXTag(char* buffer, int x);
 int AddYTag(char* buffer, int y);
 int AddXYTag(char* buffer, int x, int y);
 int AddWidthTag(char* buffer, int w);
 int AddHeightTag(char* buffer, int h);
 int AddWidthHeightTag(char* buffer, int w, int h);
 int AddIndexedTag(char* buffer, int index, const char* value);
 int AddSolidRectTag(char* buffer, int col, int x, int y, int width, int height);
 int AddFrameTag(char* buffer, int col, int x, int y, int width, int height);
 int AddWireTag(char* buffer, int col, int x, int y, int width, int height);
 int AddLineTag(char* buffer, int y);
 int AddLineXTag(char* buffer, int col, int left, int right, int y);
 int AddLineYTag(char* buffer, int col, int x, int top, int bottom);
 int AddSizeTag(char* buffer, int size);
 int AddReducedPaletteTag(char* buffer, int reducedEnum);
 int AddPaletteTag(char* buffer, int palette);
 int AddCursorTag(char* buffer, int cursorPos);
 int AddUATag(char* buffer, int arg1, int arg2, int arg3);
 int AddDBTag(char* buffer, int arg1, int arg2, int arg3);
 int AddTenTag(char* buffer, int x, int y);
 int AddTitleTag(char* buffer, const char* text, int index);
 int AddTalkTag(char* buffer, const char* text);
 int AddXRightTag(char* buffer, const char* text, int xright);
 int AddText(char* buffer, const char* text);
 int AddCenteredText(char* buffer, const char* text, int containerWidth, int fontIndex);
}
enum eWindataTile
{
 WindataTile_WindowBorder_TopLeft = 0,
 WindataTile_WindowBorder_Top,
 WindataTile_WindowBorder_TopRight,
 WindataTile_WindowBorder_Left,
 WindataTile_WindowBorder_Right,
 WindataTile_WindowBorder_BottomLeft,
 WindataTile_WindowBorder_Bottom,
 WindataTile_WindowBorder_BottomRight,
 WindataTile_WindowBorder_TopLeft_LeftAligned,
 WindataTile_WindowBorder_TopRight_RightAligned,
 WindataTile_WindowBorder_BottomLeft_LeftAligned,
 WindataTile_WindowBorder_BottomRight_RightAligned,
 WindataTile_WindowBorder_TopLeft_TopAligned,
 WindataTile_WindowBorder_TopRight_TopAligned,
 WindataTile_WindowBorder_BottomLeft_BottomAligned,
 WindataTile_WindowBorder_BottomRight_BottomAligned,
 WindataTile_GrayCursor_TopLeft,
 WindataTile_GrayCursor_TopRight,
 WindataTile_GrayCursor_BottomLeft,
 WindataTile_GrayCursor_BottomRight,
 WindataTile_WindowBackground,
 WindataTile_WindowBackground_TopLeft,
 WindataTile_WindowBackground_TopRight,
 WindataTile_WindowBackground_BottomLeft,
 WindataTile_WindowBackground_BottomRight,
};
int MeasureTextWidth(const char* text, int fontType);
unsigned char GetFontIDBySize(int size);
const unsigned char* GetWindataTile(int tile);
void InitializeText(SafeAllocator* alloc);
char* GetTextTagEnd(char*);
inline const char* GetTextTagEnd(const char* x) { return GetTextTagEnd(const_cast<char*>(x)); }
int GetNextFontGlyphIndex(const char* tag, int fontType);
FontIndexFile::Glyph* GetNextFontGlyph(const char* tag, int fontType);
FontIndexFile::Glyph* GetFontGlyphByIndex(int glyph, int fontType);
int GetFontGlyphKerning(int leftGlyph, int rightGlyph, int fontType);
FontDataFile* GetFontDataFile(int fontType);
int GetFontSpaceSize(int fontType);
int MeasureNumberTextWidth(int fontType, int num);
int MeasureNumberTextWidthGivenSize(int fontSize, int num);
int EncodeDQ9Text(char* decoded, unsigned char* output, int fontType);
void DecodeDQ9Text(const unsigned char* encoded, char* output, int fontType);
void LoadCustomFont(SafeAllocator* alloc, const char* name, FontIndexFile** ppIndex, FontDataFile** ppData);
void LoadCustomFonts(SafeAllocator* alloc);
void* GetFontStagingSpace();
JPNFont* GetJPNFont(int size);
const void* GetJPNCharacterBitmap(int size, const char* sjis);
class TextManager
{
public:
 static inline bool IsControlWordJump(unsigned short ctrl)
 {
 return (ctrl & 0xffe0) == 0xffe0;
 }
 static inline bool IsControlWordLabel(unsigned short ctrl)
 {
 return (ctrl & 0xffd0) == 0xffd0;
 }
 static inline unsigned short GetJumpControlIndex(unsigned short ctrl)
 {
 return ctrl ^ 0xffe0;
 }
public:
 UIElement* mainUIElement_34_; // jpn: 0x0
 OBJTextUI* objUI_38_; // jpn: 0x4
 int unknown_3c_; // jpn: 0x8, I don't know if this is the same one
 int unknown_40_; // jpn: 0xc
 int unknown_44_; // jpn: 0x10
 unsigned short* fullMessage_48_; // jpn: 0x14
 unsigned short* glyphIndexList_4c_; // jpn: 0x18
 unsigned short* currentPageMessage_50_; // jpn: 0x1c
 unsigned short* unknown_54_; // jpn: 0x20
 unsigned short* unknown_58_; // jpn: 0x24
 void* ptr_5c; // jpn: 0x28
 char* pageScratchBuffer_60_; // jpn: 0x2c
 char* scratchBuffer_64_; // jpn: 0x30
 unsigned int length_68_; // jpn: 0x34
 unsigned int glyphIndexListLength_6c_; // jpn: 0x38
 unsigned int unknown_70_; // jpn: 0x3c
 unsigned int unknown_74_; // jpn: 0x40
 unsigned int unknown_78_; // jpn: 0x44
 unsigned int* jpFuriganaSpacingTable_48_; // jpn: 0x48
 void* unknown_8c_; // jpn: 0x4c
 DialogueOptionManager dialogueOptions_90_; // jpn: 0x50
 int unknown_2c8_; // jpn: 0x218
 unsigned char substruct_2cc_[4]; // jpn: 0x21c
 char unk_jp_220[4];
 SafeAllocator* cursorObjectsAllocator_2d4_;
 OBJSpriteSet* cursorObjects_2d8_; // jpn: 0x228
 OBJSpriteSet::Metatile* cursorMetatiles_2dc_; // jpn: 0x22c, haven't placed this one yet
 OBJSpriteSet::List* cursorSpriteList_2e0_; // jpn: 0x230
 short unknown_2e4_; // jpn: 0x234
 unsigned char unknown_2e6_; // jpn: 0x236
 char unk_jp_237[1];
 int unknown_2e8_;
 char actorBuffer_3ac_[0x40]; // jpn: 0x23c
 char selBuffer_3ec_[0x40]; // jpn: 0x27c
 char targetBuffer_42c_[0x40]; // jpn: 0x2bc
 char actionBuffer_46c_[0x40]; // jpn: 0x2fc
 char jpReflexBuffer_jp_33c_[0x40]; // jpn: 0x33c
 char customStrings_4ac_[16][0x40]; // jpn: 0x37c
 int combatTextNumber_8ac_; // jpn: 0x77c
 int valueLookup_8b0_[16]; // jpn: 0x780
 char unknown_8f0_; // jpn: 0x7c0
 unsigned char valueAlignments_8f1_[16]; // jpn: 0x7c1
 char unknown_901_; // jpn: 0x7d1
 unsigned char valueWidths_902_[16]; // jpn: 0x7d2
 char voiceSoundEffectTimer_912_; // jpn: 0x7e2
 char unk_jp_7e3[1];
 TextBox mainTextBox_914_; // jpn: 0x7e4
 TextBox speakerTextBox_930_; // jpn: 0x800
 int unknown_94c_; // jpn: 0x81c
 int unknown_950_; // jpn: 0x820
 int chosenAnswer_954_; // jpn: 0x824
 int unknown_958_; // jpn: 0x828
 char unk_jp_828[0x5c - 0x2c];
 int questionType_98c_; // jpn: 0x85c
 int centerX_990_; // jpn: 0x860
 int unknown_994_; // jpn: 0x864
 int unknown_998_; // jpn: 0x868
 int speakerVoiceType_99c_; // jpn: 0x86c
 int pauseType_9a0_; // jpn: 0x870
 int gyouParameter_9a4_; // jpn: 0x874
 int fadeFullVisibilityLength_9a8_; // jpn: 0x878
 int fadeFullVisibilityTimer_9ac_; // jpn: 0x87c
 int fadeRescaledAlpha_9b0_; // jpn: 0x880
 int numGlyphsInUse_9b4_; // jpn: 0x884
 // holds data about glyphs that are used in the current message
 RenderGlyph glyphs_[0x80]; // jpn: 0x888
 // number of times a glyph is used within message
 unsigned char glyphRefcounts_17b8_[0x80]; // jpn: 0x1688
 int npcID_1838_; // jpn: 0x1708
 fix32_t npcPriorRotation_183c_; // jpn: 0x170c
 fix32_t turnAngle_1840_; // jpn: 0x1710
 fix32_t npcAngleToUse_1844_; // jpn: 0x1714
 int unknown_1848_[4]; // jpn: 0x1718
 int unknown_1858_; // jpn: 0x1728
 int unknown_185c_; // jpn: 0x172c
 int mojiArg1_1860_; // jpn: 0x1730
 int mojiArg2_1864_; // jpn: 0x1734
 int unknown_1868_; // jpn: 0x1738
 int waitTimeLengths_186c_[4]; // jpn: 0x173c
 unsigned short color_187c_; // jpn: 0x174c
 unsigned short recoveryAmount_187e_; // jpn: 0x174e
 char partyMemberIndex_1880_; // jpn: 0x1750
 char unk_jp_1751[1];
 unsigned short indexBuffer_1882_[0x10]; // (size 0x10 instead of 0x40!) jpn: 0x1752
 unsigned short unknown_1942_; // jpn: 0x1772
 short unknown_1946_; // jpn: 0x1774
 short questIndex_1948_; // jpn: 0x1776
 char voiceVolumeLookup_194a_[4]; // jpn: 0x1778
 char tagSTArray1_194e_[4]; // jpn: 0x177c
 char tagSTArray2_1952_[4]; // jpn: 0x1780
 char tagSTArrayIndex_1956_; // jpn: 0x1784
 char unknown_1957_; // jpn: 0x1785
 char unknown_1958_; // jpn: 0x1786
 unsigned char npcReactionSoundTimer_1959_;
 unsigned char unknown_195a_; // jpn: 0x1788
 // 0x2: shadow (used e.g. by pickup text)
 // 0x4: text will fade in & out
 // --> 0x8: text currently fading in
 // --> 0x10: text currently fully visible
 // --> 0x20: text currently fading out
 // 0x40: vertically centered text
 // 0x80: outline
 unsigned char effects_195b_; // jpn: 0x1789
 unsigned char unknown_195c_; // jpn: 0x178a
 unsigned char boxShakeTimer_195d_; // jpn: 0x178b
 unsigned char autoValue_195e_; // jpn: 0x178c
 unsigned char autoRemainingTime_195f_; // ???, jpn: 0x178d ?
 unsigned char pageTValue_1960_; // jpn: 0x178e
 unsigned char pageTRemainingTime_1961_; // ???, jpn: 0x178f ?
 unsigned char unknown_1962_; // jpn: 0x1790
 char unk_jp_1791[3];
 ClipWindow clipWindows_[2]; // jpn: 0x1794
 char unknown_19ac_; // jpn: 0x17dc
 char waitTimeQueueIndex_19ad_; // jpn: 0x17dd
 char cursorBlinkTimer_19ae_; // jpn: 0x17de
 bool cursorVisibleThisFrame_19af_; // jpn: 0x17df
 unsigned char unknown_19b0_; // jpn: 0x17e0
 unsigned char showWindow_19b1_; // jpn: 0x17e1
 unsigned char unknown_19b2_; // jpn: 0x17e2
 unsigned char voicePlaybackState_19b3_; // jpn: 0x17e3
 unsigned char unknown_19b4_; // jpn: 0x17e4
 char unknown_19b5_; // jpn: 0x17e5
 bool npcTurnInProgress_19b6_; // jpn: 0x17e6
 unsigned char npcReactionSoundPlaying_19b7_; // jpn: 0x17e7
 unsigned char cenTag_19b8_; // jpn: 0x17e8
 unsigned char unknown_19b9_; // jpn: 0x17e9
 unsigned char unknown_19ba_; // jpn: 0x17ea
 char skipTag_19bb_; // jpn: 0x17eb
 unsigned char unknown_19bc_; // jpn: 0x17ec
 char unknown_19bd_; // jpn: 0x17ed
 unsigned char unknown_19be_; // jpn: 0x17ee
 unsigned char unknown_19bf_; // jpn: 0x17ef
 bool boxShakeActive_19c0_; // jpn: 0x17f0
 bool boxShakePending_19c1_; // jpn: 0x17f1
 unsigned char unknown_jp_17f2_; // jpn: 0x17f2
 unsigned char speakerDifference_19c2_; // jpn: 0x17f3
 unsigned char unknown_19c3_; // jpn: 0x17f4
 unsigned char unknown_19c4_; // jpn: 0x17f5
 unsigned char unknown_19c5_; // jpn: 0x17f6
 bool recoveryParam_19c6_; // jpn: 0x17f7
 bool recoveryParam_19c7_; // jpn: 0x17f8
 unsigned char unknown_19c8_; // jpn: 0x17f9
 unsigned char unknown_19c9_; // jpn: 0x17fa
 bool cursorPresent_19ca_; // jpn: 0x17fb
 unsigned char unknown_19cb_; // jpn: 0x17fc
 unsigned char unknown_19cc_; // jpn: 0x17fd
 unsigned char unknown_19cd_; // jpn: 0x17fe
 unsigned char unknown_19ce_ : 1; // jpn: 0x17ff.0
 unsigned char unknown_19cf_ : 1; // jpn: 0x17ff.1
 unsigned char unknown_19d0_ : 1; // jpn: 0x17ff.2
 unsigned char unknown_19d1_ : 1; // jpn: 0x17ff.3
 unsigned char unknown_19d2_ : 1; // jpn: 0x17ff.4
 unsigned char unknown_19d3_ : 1; // jpn: 0x17ff.5
 unsigned char unk_jp_17ff_6 : 2;
 short unknown_19da_;
 char unk_jp_1802[2];
 TextBoxGraphics textBoxGraphics_19e0_; // jpn: 0x1804
 TextureArena* textureArena_1e28_; // jpn: 0x1c4c
 
 static TextManager* GetInstance();
 int MaybeAcquireGlyphVRAM(unsigned char* bitfield, unsigned int numBytes);
 void MaybeReleaseGlyphVRAM(unsigned char* bitfield, int idx);
 void SetActiveTextBox(TextBox*);
 void SetMainTextBoxActive();
 void SetTextureArena(TextureArena*);
 void SetModeOverworldMessage();
 void ConfigureMainTextBox(int x, int y, int width, int height);
 void Initialize();
 void Destroy();
 void DestroyRenderGlyphs();
 void ResetBoxes();
 void ResetTextBGLayers();
 void Cleanup();
 void Close();
 void InitializeRenderGlyphs();
 void LoadCursorGraphics();
 void UpdatePendingMessages(unsigned int minTicks);
 void RefreshGraphics(bool arg);
 void CreateTextBoxGraphics();
 void LoadTextBoxGraphics(SafeAllocator* alloc, const void* data);
 bool TryAdvanceMessage();
 int GetControlWordNumExtraWords(const void* text) const;
 bool IsNextCharacterControlAlt(const void* text) const;
 void ResumeTextScroll();
 void Update(unsigned int numTicks);
 void Draw();
 void DrawDialogueOptions(bool use2D);
 void DrawBlinkingCursor(bool use2D);
 void GetLineCenteringOffsets(int* outXs, int* outYs) const;
 void ConvertFormatTagsAndSpecialCharacters(const char* in, char* out);
 const char* HandleImmediateBoxTags(const char* in);
 void ClearUIElement(UIElement* element);
 void AddMessage(const char* msg, int graphicsMode);
 void ShowMessage(const char* msg, int graphicsMode, int width);
 void PlayVoiceSoundEffect();
 void StopVoiceSoundEffect();
 void UpdateCursorBlink();
 void HandleUnknownInput_02045740();
 int GetChosenAnswer() const;
 void RecordWaitTimeValue(int value);
 void RecordWaitTimeValue(int value, int slot);
 void ReleaseAllGlyphs();
 void ReleaseText16Bit(int fontSize, unsigned short* words, int len);
 void ClearCachedData();
 void StorePartyMemberIndex(char idx);
 void StoreMapSectionString(int section, const char* str);
 void StoreActorString(const char* str);
 void StoreSelString(const char* str);
 void StoreTargetString(const char* str);
 void StoreActionString(const char* str);
 void StoreCustomString(int index, const char* str);
 void StoreValue(int index, int value);
 void SetValueAlignment(int index, int alignment);
 void SetValueWidth(int index, int width);
 void ProcessMarkup(int unused, const char* input, char* output, int boxWidth, int margin, unsigned char fontIndex);
 void SetObjUI(OBJTextUI* ui);
 void RenderGlyph2D(UIElement* renderer, RenderGlyph* glyph, short x, short y, unsigned char colorIndex);
 unsigned short GetNextWord() const;
 bool UpdateNPCTurn(unsigned int);
 bool UpdateNPCReaction(unsigned int numTicks);
 bool UpdateFadingText(unsigned int numTicks);
 void UpdateBoxShake(unsigned int numTicks);
 void AdvanceAutoTimer(unsigned int ticks);
 void InternalUpdate(unsigned int numTicks);
 void DrawSpeakerName(bool use2D);
 void InternalDraw(bool use2D);
 void DrawNPCOverheadIcon();
 void CheckAndHandleDialogueOption(unsigned int numTicks);
 void ProcessYesNoInput(int input);
 void ProcessUkeYameInput(int input);
 bool IsNextCharacterInteractionControl(const void* input) const;
 bool IsNextCharacterControlOrJump(const void* input) const;
 void InternalProcessPendingMessage();
 void InternalUpdatePendingMessages(unsigned int minTicks);
 void ProcessTextContinuation(const char* message);
 void SubstituteValueTags(const char* input, char* output);
 void SubstituteUnsupportedCharacters(char* input, char* output, unsigned char fontType);
 void SubstituteConditionals(char* input, char* output, unsigned char fontType);
 void SubstituteNamesAndArticles(char* input, char* output, unsigned char fontType);
 void SubstituteCaps(char* input, char* output, unsigned char fontType);
 void SubstituteControlTags(char* input, char* output);
 char* HandleImmediateTags(char* input);
 void CopyPage();
 bool IsNextCharacterControl(const char* input) const;
 void ComputeSpeaker();
 void ReleaseMainMessageGlyphs();
 void LoadNextPage();
 void InternalGetLineCenteringOffsets(int* outXs, int* outYs) const;
 void AdvanceLine();
 void CenterTextVertical();
 void PositionOptionDialogue();
 void GetBoxShakeOffset(int* outX, int* outY);
 void CalculateNewlines(bool arg2, char* input, char* output, int boxWidth,
 int margin, bool useNewlineControl, unsigned char fontType);
};
void CapitalizeFirstGlyph(const char* input, char* output, int fontIndex);
 
 
#define VRAMCNT_A (*(volatile unsigned char*)0x04000240)
#define VRAMCNT_B (*(volatile unsigned char*)0x04000241)
#define VRAMCNT_C (*(volatile unsigned char*)0x04000242)
#define VRAMCNT_D (*(volatile unsigned char*)0x04000243)
#define VRAMCNT_E (*(volatile unsigned char*)0x04000244)
#define VRAMCNT_F (*(volatile unsigned char*)0x04000245)
#define VRAMCNT_G (*(volatile unsigned char*)0x04000246)
#define VRAMCNT_H (*(volatile unsigned char*)0x04000248)
#define VRAMCNT_I (*(volatile unsigned char*)0x04000249)
#define DISPCNT (*(volatile unsigned int*)0x04000000)
#define DISPCNTSUB (*(volatile unsigned int*)0x04001000)
#define DISP3DCNT (*(volatile unsigned short*)0x04000060)
#define VCOUNT (*(volatile unsigned short*)0x04000006)
#define BG0CNT (*(volatile unsigned short*)(0x04000008))
#define BG1CNT (*(volatile unsigned short*)(0x0400000a))
#define BG2CNT (*(volatile unsigned short*)(0x0400000c))
#define BG3CNT (*(volatile unsigned short*)(0x0400000e))
#define BG0OFS (*(volatile unsigned int*)0x04000010)
#define BG1OFS (*(volatile unsigned int*)0x04000014)
#define BG2OFS (*(volatile unsigned int*)0x04000018)
#define BG3OFS (*(volatile unsigned int*)0x0400001c)
#define BG0CNTSUB (*(volatile unsigned short*)(0x04001008))
#define BG1CNTSUB (*(volatile unsigned short*)(0x0400100a))
#define BG2CNTSUB (*(volatile unsigned short*)(0x0400100c))
#define BG3CNTSUB (*(volatile unsigned short*)(0x0400100e))
#define BG0OFSSUB (*(volatile unsigned int*)0x04001010)
#define BG1OFSSUB (*(volatile unsigned int*)0x04001014)
#define BG2OFSSUB (*(volatile unsigned int*)0x04001018)
#define BG3OFSSUB (*(volatile unsigned int*)0x0400101c)
#define WIN0X (*(volatile unsigned short*)0x04000040)
#define WIN1X (*(volatile unsigned short*)0x04000042)
#define WIN0Y (*(volatile unsigned short*)0x04000044)
#define WIN1Y (*(volatile unsigned short*)0x04000046)
#define WININ (*(volatile unsigned short*)0x04000048)
#define WINOUT (*(volatile unsigned short*)0x0400004a)
#define WIN0XSUB (*(volatile unsigned short*)0x04001040)
#define WIN1XSUB (*(volatile unsigned short*)0x04001042)
#define WIN0YSUB (*(volatile unsigned short*)0x04001044)
#define WIN1YSUB (*(volatile unsigned short*)0x04001046)
#define WININSUB (*(volatile unsigned short*)0x04001048)
#define WINOUTSUB (*(volatile unsigned short*)0x0400104a)
#define GX_FOG_COLOR (*(volatile unsigned int*)0x04000358)
#define GX_FOG_OFFSET (*(volatile unsigned int*)0x0400035c)
#define GXFIFO (*(volatile unsigned int*)0x04000400)
#define GXFIFO_MATRIX_MODE (*(volatile unsigned int*)0x04000440)
#define GXFIFO_MATRIX_PUSH (*(volatile unsigned int*)0x04000444)
#define GXFIFO_MATRIX_POP (*(volatile unsigned int*)0x04000448)
#define GXFIFO_MATRIX_STORE (*(volatile unsigned int*)0x0400044c)
#define GXFIFO_MATRIX_GET (*(volatile unsigned int*)0x04000450)
#define GXFIFO_MATRIX_IDENTITY (*(volatile unsigned int*)0x04000454)
#define GXFIFO_MATRIX_SCALE (*(volatile unsigned int*)0x0400046c)
#define GXFIFO_MATRIX_TRANSLATE (*(volatile unsigned int*)0x04000470)
#define GXFIFO_VERTEX_COLOR (*(volatile unsigned int*)0x04000480)
#define GXFIFO_VERTEX_NORMAL (*(volatile unsigned int*)0x04000484)
#define GXFIFO_VERTEX_TEXCOORD (*(volatile unsigned int*)0x04000488)
#define GXFIFO_VERTEX_16 (*(volatile unsigned int*)0x0400048c)
#define GXFIFO_POLYGON_ATTRIBUTES (*(volatile unsigned int*)0x040004a4)
#define GXFIFO_TEXIMAGE_PARAMS (*(volatile unsigned int*)0x040004a8)
#define GXFIFO_PALETTE_BASE (*(volatile unsigned int*)0x040004ac)
#define GXFIFO_DIFFUSE_AMBIENT (*(volatile unsigned int*)0x040004c0)
#define GXFIFO_SPECULAR_EMISSION (*(volatile unsigned int*)0x040004c4)
#define GXFIFO_POLYGON_BEGIN (*(volatile unsigned int*)0x04000500)
#define GXFIFO_POLYGON_END (*(volatile unsigned int*)0x04000504)
#define GXFIFO_TEST_BOX (*(volatile unsigned int*)0x040005c0)
#define GXSTATUS (*(volatile unsigned int*)0x04000600)
#define DIVCNT (*(volatile unsigned short*)0x04000280)
#define DIV_NUMER_64 (*(unsigned long long*)0x04000290)
#define DIV_NUMER_LOW (*(unsigned int*)0x04000290)
#define DIV_NUMER_HIGH (*(unsigned int*)0x04000294)
#define DIV_DENOM_64 (*(unsigned long long*)0x04000298)
#define DIV_DENOM_LOW (*(unsigned int*)0x04000298)
#define DIV_DENOM_HIGH (*(unsigned int*)0x0400029c)
#define DIV_RESULT_64 (*(volatile unsigned long long*)0x040002a0)
#define DIV_RESULT_LOW (*(volatile unsigned int*)0x040002a0)
#define DIV_RESULT_HIGH (*(volatile unsigned int*)0x040002a4)
#define DIVREM_RESULT_64 (*(volatile unsigned long long*)0x040002a8)
#define DIVREM_RESULT_LOW (*(volatile unsigned int*)0x040002a8)
#define DIVREM_RESULT_HIGH (*(volatile unsigned int*)0x040002ac)
#define SQRTCNT (*(volatile unsigned short*)0x040002b0)
#define SQRT_RESULT (*(volatile unsigned int*)0x040002b4)
#define SQRT_PARAM_64 (*(volatile unsigned long long*)0x040002b8)
#define SQRT_PARAM_LOW (*(volatile unsigned int*)0x040002b8)
#define SQRT_PARAM_HIGH (*(volatile unsigned int*)0x040002bc)
#define POWCNT (*(volatile unsigned short*)0x04000304)
#define BLEND_TARGET_BG0 1
#define BLEND_TARGET_BG1 2
#define BLEND_TARGET_BG2 4
#define BLEND_TARGET_BG3 8
#define BLEND_TARGET_OBJ 0x10
#define BLEND_TARGET_BACKDROP 0x20
#define DISPCNT_MASK_BG_MODE 7
#define DISPCNT_MASK_CHARACTER_BASE_64K 0x07000000
#define DISPCNT_MASK_SCREEN_BASE_64K 0x38000000
#define DISPCNT_ENABLE_BG_EXTENDED_PALETTE 0x40000000
#define DISPCNT_ENABLE_OBJ_EXTENDED_PALETTE 0x80000000
#define DISP3DCNT_USE_CLEAR_TEXTURES 0x4000
#define BGCNT_MASK_PRIORITY 3
#define BGCNT_MASK_CHARACTER_BASE_16K 0x3c
#define BGCNT_MASK_MOSAIC 0x40
#define BGCNT_MASK_PALETTE_256 0x80
#define BGCNT_MASK_SCREEN_BASE_2K 0x1f00
#define BGCNT_MASK_BG01_EXTENDED_PALETTE 0x2000
#define BGCNT_MASK_SCREEN_SIZE 0xc000
inline int GetCurrentMainScreen()
{
 return ((*(volatile unsigned short*)0x04000304) & 0x8000) >> 15;
}
static inline void GXFifoWriteVertex16(fix16_t x, fix16_t y, fix16_t z)
{
 (*(volatile unsigned int*)0x0400048c) = (unsigned short)x | ((unsigned short)y << 16);
 (*(volatile unsigned int*)0x0400048c) = (unsigned short)z;
}
static inline void GXFifoWriteVertex16Float(float x, float y, float z)
{
 GXFifoWriteVertex16(4096.0f * x, 4096.0f * y, 4096.0f * z);
}
static inline void GXFifoWriteTranslate(fix32_t x, fix32_t y, fix32_t z)
{
 (*(volatile unsigned int*)0x04000470) = x;
 (*(volatile unsigned int*)0x04000470) = y;
 (*(volatile unsigned int*)0x04000470) = z;
}
static inline void GXFifoWriteTranslateFloat(float x, float y, float z)
{
 GXFifoWriteTranslate(((fix32_t)((x) * 4096)), ((fix32_t)((y) * 4096)), ((fix32_t)((z) * 4096)));
}
static inline void GXFifoWriteScale(fix32_t x, fix32_t y, fix32_t z)
{
 (*(volatile unsigned int*)0x0400046c) = x;
 (*(volatile unsigned int*)0x0400046c) = y;
 (*(volatile unsigned int*)0x0400046c) = z;
}
static inline void GXFifoWriteScaleFloat(float x, float y, float z)
{
 GXFifoWriteScale(4096.0f * x, 4096.0f * y, 4096.0f * z);
}
static inline int GetMainEnabledLayers()
{
 return ((*(volatile unsigned int*)0x04000000) & 0x1f00) >> 8;
}
static inline int SetMainEnabledLayers(int to)
{
 (*(volatile unsigned int*)0x04000000) = ((*(volatile unsigned int*)0x04000000) & ~0x1f00) | (to << 8);
}
 
extern "C"
{
 unsigned int GetMainBG0ScreenBase();
 unsigned int GetSubBG0ScreenBase();
 unsigned int GetMainBG1ScreenBase();
 unsigned int GetSubBG1ScreenBase();
 unsigned int GetMainBG2ScreenBase();
 unsigned int GetSubBG2ScreenBase();
 unsigned int GetMainBG3ScreenBase();
 unsigned int GetSubBG3ScreenBase();
 unsigned int GetMainBG0CharacterBase();
 unsigned int GetSubBG0CharacterBase();
 unsigned int GetMainBG1CharacterBase();
 unsigned int GetSubBG1CharacterBase();
 unsigned int GetMainBG2CharacterBase();
 unsigned int GetSubBG2CharacterBase();
 unsigned int GetMainBG3CharacterBase();
 unsigned int GetSubBG3CharacterBase();
}
 
#define ADDR_BLDCNT 0x04000050
#define ADDR_BLDCNTSUB 0x04001050
extern "C"
{
 void ColorEffect_ConfigureAlphaBlend(intptr_t control,
 unsigned int pixel1Source, unsigned int pixel2Source,
 unsigned int pixel1Alpha, unsigned int pixel2Alpha);
 void ColorEffect_ConfigureBrightnessAdjust(intptr_t control,
 unsigned int pixelSource, int adjust);
 void ColorEffect_ChangeBrightness(intptr_t control, int newBrightness);
}
 
extern unsigned char g_fileScratchSpace[0x30000] __attribute__((aligned(4)));
void* LoadFileIntoMemory(const char* path, void* buffer, unsigned int* outLength);
void* LoadFileIntoNewAllocation(const char* path, SafeAllocator* alloc, unsigned int* outLength);
bool GetFileInNarc(const void* narcBuffer, const char* innerFilePath,
 const void** pOutFilePtr, unsigned int* pOutFileSize, unsigned int firstFileIdxSearch);
bool GetFileInNarcPermissive(const void* narcBuffer, const char* innerFilePath,
 const void** pOutFilePtr, unsigned int* pOutFileSize);
unsigned int FindFilesInNarcBySubstring(const void* narcBuffer, const char* substr,
 const void** pOutFilePtrs, unsigned int* pOutFileSizes, unsigned int maxOutputs);
void* DecompressLZ77FileIntoScratchSpace(SafeAllocator* allocator,
 const void* fileData, unsigned int* outDecompressedSize);
void* DecompressLZ77FileIntoAllocatedSpace(SafeAllocator* allocator,
 const void* fileData, unsigned int* outDecompressedSize);
void* ExtractFileFromGP2(const char* gp2Path, const char* innerFilePath, unsigned int* outSize);
char* StringReplaceLanguageTag(const char* input, char* output, int language);
 
 
 
 
 
struct ProcessorContext;
struct Alarm
{
 typedef void (*PFNCompletion)(ProcessorContext**);
 PFNCompletion completionProc;
 ProcessorContext** ppContext;
 unsigned int unknown_8;
 uint64_t alarmTime;
 Alarm* pPrev;
 Alarm* pNext;
 uint64_t alarmIntervalLength;
 uint64_t alarmIntervalResidue;
};
extern unsigned short data_02111634;
struct Timer64Bit
{
 unsigned short isInitialized;
 int reloadTimerOnNextInterrupt;
 volatile uint64_t numTimerOverflows;
};
extern Timer64Bit data_02111638;
struct ActiveAlarmList
{
 unsigned short isInitialized;
 Alarm* pFirstAlarm;
 Alarm* pLastAlarm;
};
extern ActiveAlarmList data_02111648;
#define TIMER_TICKS_PER_MILLISECOND 33514
void MarkAlarmInitializationFlagBit(int);
void Initialize64BitTimer();
int Is64BitTimerInitialized();
void On16BitTimerOverflow(int);
uint64_t GetCurrentTimestamp();
unsigned short GetMain16BitTimerCounter();
void MarkNextAlarmToSound(Alarm* timing);
void InitializeActiveAlarmList();
int IsAlarmListInitialized();
void ZeroInitializeAlarm(Alarm* alarm);
void RegisterAlarm(Alarm* alarm, uint64_t ringTime);
void SetTimeout(Alarm* alarm, uint64_t delay, Alarm::PFNCompletion callback, ProcessorContext** ppContext);
void SetInterval(Alarm* alarm, uint64_t residue, uint64_t interval,
 Alarm::PFNCompletion callback, ProcessorContext** ppContext);
void CancelAlarm(Alarm* alarm);
void Timer1OverflowInterruptRoutine(int);
void HandleTimer1Overflow();
struct ProcessorContext;
struct Mutex;
struct MutexList
{
 Mutex* pFirst;
 Mutex* pLast;
};
struct BlockedContextList
{
 ProcessorContext* first;
 ProcessorContext* last;
 void Insert(ProcessorContext* context);
 ProcessorContext* PopFront();
 ProcessorContext* Remove(ProcessorContext* context);
};
int GenerateUniqueContextID();
struct ProcessorContext
{
 typedef void (*ExitRoutine)(int maybeExitCode);
 unsigned int programStatusRegister;
 unsigned int userModeRegisters[15];
 unsigned int resumeAddress;
 unsigned int supervisorStackPointer;
 struct MathRegisters
 {
 unsigned long long div_numer;
 unsigned long long div_denom;
 unsigned long long sqrt_param;
 unsigned short div_control;
 unsigned short sqrt_control;
 } mathRegisters;
 int blockState;
 ProcessorContext* pNext;
 unsigned int uniqueID;
 unsigned int priority;
 unsigned int unknown_74;
 BlockedContextList* containerBlockedQueue;
 ProcessorContext* pPrevBlocked;
 ProcessorContext* pNextBlocked;
 Mutex* blockingMutex;
 MutexList lockedMutexes;
 unsigned int stackTop;
 unsigned int stackBottom;
 unsigned int stackUnknownTopSubspaceSize;
 BlockedContextList contextsAwaitingThisCompletion;
 unsigned int unknown_A4;
 unsigned int unknown_A8;
 unsigned int unknown_AC;
 Alarm* sleepAlarm;
 ExitRoutine exitProc;
 unsigned int unknown_B8;
 unsigned int unknown_BC;
};
#define STACK_TOP_MAGIC 0x7bf9dd5b
#define STACK_BOTTOM_MAGIC 0xfddb597d
#define STACK_UNKNOWN_SECTION_MAGIC 0x597dfbd9
#define CONTEXT_STATE_BLOCKED 0
#define CONTEXT_STATE_READY 1
#define CONTEXT_STATE_INVALID 2
typedef void (*PFNSwitchContextProc)(ProcessorContext*, ProcessorContext*);
struct Struct_02111304
{
 unsigned short unknown_0;
 unsigned short unknown_2;
 ProcessorContext* activeContext;
 ProcessorContext* firstContext;
 PFNSwitchContextProc switchContextProcB;
};
struct Struct_021112e0
{
 PFNSwitchContextProc switchContextProcA;
 unsigned int contextSwitchLock;
 ProcessorContext** ppActiveContext;
 int hasSetupPrimaryContext;
 unsigned int unknown_10;
 unsigned int unknown_14;
 unsigned int unknown_18;
 unsigned int unknown_1C;
 int contextUniqueIDCounter;
 Struct_02111304 substruct_24;
 ProcessorContext contextA;
 ProcessorContext contextB;
};
extern Struct_021112e0 data_021112e0;
extern Struct_02111304 data_02111304;
extern ProcessorContext data_02111314;
extern ProcessorContext data_021113d4;
Mutex* PopFrontMutexFromList(MutexList* list);
ProcessorContext* InsertContextIntoGlobalList(ProcessorContext* context);
void RemoveContextFromGlobalList(ProcessorContext* context);
void SwitchContext();
int IsPrimaryContextSetUp();
void PopulateContext(ProcessorContext* context, unsigned int startAddress, unsigned int userdata,
 unsigned int stackBottom, unsigned int stackSize, unsigned int priority);
void ContextExecutionReturnProc();
void ExitContext(ProcessorContext* context, int exitCode);
void ExitCurrentContext(int code);
void ShutdownCurrentContext();
void ShutdownContext(ProcessorContext* context);
void CancelContextSleepAlarm(ProcessorContext* context);
void AwaitContextCompletion(ProcessorContext* context);
void BlockCurrentContext(BlockedContextList* blockQueue);
void UnblockContexts(BlockedContextList* blockQueue);
void MarkContextReadyAndSwitch(ProcessorContext* context);
ProcessorContext* GetFirstReadyContext();
void SwitchContextUninterrupted();
void CycleCurrentPriorityContexts();
void MarkContextStackTopUnknownSubspace(ProcessorContext* context, unsigned int size);
bool ChangeContextPriority(ProcessorContext* context, unsigned int newPriority);
unsigned int GetContextPriority(ProcessorContext* context);
void SleepCurrentContext(unsigned int milliseconds);
void SleepCompletionProc(ProcessorContext** ppContext);
PFNSwitchContextProc SetSwitchContextProcB(PFNSwitchContextProc proc);
void InterruptWaitLoopFunction(void* unusedUserdata);
unsigned int AddContextSwitchLock();
unsigned int RemoveContextSwitchLock();
void SetContextEndProc(ProcessorContext* context, ProcessorContext::ExitRoutine proc);
void InitializeContextRegisters(ProcessorContext* context, unsigned int startAddress, unsigned int stackBottom);
extern "C" int SaveContext(ProcessorContext* context);
extern "C" void RestoreContext(ProcessorContext* context);
template<class T>
struct FSListHeader
{
 T* pPrev;
 T* pNext;
};
struct NitroHandle;
struct NitroVM;
union FSRegister
{
 void* ptr;
 int s32;
 unsigned int u32;
 struct {
 unsigned short low;
 unsigned short high;
 } u16;
 struct {
 short low;
 short high;
 } s16;
};
union FSRegisterTriple
{
 struct {
 FSRegister a;
 FSRegister b;
 FSRegister c;
 };
};
#define NITROVM_FLAG_IN_HANDLE_QUEUE 0
#define NITROVM_FLAG_MARKED_FOR_UNLINK_FROM_HANDLE 1
#define NITROVM_FLAG_SYNCHRONOUS 2
#define NITROVM_FLAG_EXECUTING_FROM_QUEUE 3
#define NITROVM_FLAG_READ_POSITIONS_CONFIGURED 4
#define NITROVM_FLAG_SEARCH_TARGET_IS_DIRECTORY 5
#define NITROVM_FLAG_READY_TO_EXECUTE 6
#define NITROVM_OPCODE_LOAD 0
#define NITROVM_OPCODE_SAVE 1
#define NITROVM_OPCODE_GET_DIRECTORY_DATA 2
#define NITROVM_OPCODE_GET_FILE_OR_DIRECTORY_NAME_DATA 3
#define NITROVM_OPCODE_GET_FILE_OR_DIRECTORY_BY_NAME 4
#define NITROVM_OPCODE_GET_FILE_OR_DIRECTORY_PATH 5
#define NITROVM_OPCODE_GET_FAT_ENTRY 6
#define NITROVM_OPCODE_SET_FILE_POINTERS 7
#define NITROVM_OPCODE_NOP 8
#define NITROVM_OPCODE_ACQUIRE_NDS_BUS 9
#define NITROVM_OPCODE_RELEASE_NDS_BUS 10
#define NITROVM_OPCODE_MAYBE_INVALID 14
#define NITRO_RESULT_SUCCESS 0
#define NITRO_RESULT_FAILURE 1
#define NITRO_RESULT_UNDEFINED 2
#define NITRO_RESULT_INVALID_HANDLE 3
#define NITRO_RESULT_COMMAND_UNSUPPORTED 4
#define NITRO_RESULT_5 5
#define NITRO_RESULT_TASK_STILL_RUNNING 6
#define NITRO_RESULT_FALLBACK_TO_DEFAULT 7
#define NITRO_RESULT_OPCODE_NOT_IMPLEMENTED 8
struct NitroFileAccessor
{
 NitroHandle* handle;
 unsigned int fileID;
};
struct NitroDirectoryAccessor
{
 struct {
 NitroHandle* handle;
 unsigned short dirID;
 unsigned short firstFileID;
 unsigned int handleSubtableOffset;
 };
};
struct FileDataStore
{
 union {
 NitroFileAccessor file;
 NitroDirectoryAccessor dir;
 };
 unsigned int isDirectory;
 unsigned int stringLength;
 unsigned char name[128];
};
struct NitroVM
{
 FSListHeader<NitroVM> links;
 NitroHandle* linkedHandle;
 volatile unsigned int flags;
 int pendingCommand;
 int storedResult;
 BlockedContextList blockedContexts;
 union
 {
 struct
 {
 NitroDirectoryAccessor accessor;
 unsigned int parentID;
 } dirInfo;
 struct
 {
 unsigned int fileID;
 int startOffset;
 int endOffset;
 int cursorPos;
 } fileInfo;
 };
 union
 {
 struct
 {
 void* destination;
 int unknown;
 int length;
 } args_Read;
 struct
 {
 void* source;
 int unknown;
 int length;
 } args_Write;
 struct
 {
 NitroDirectoryAccessor accessor;
 } args_GetDirectoryData;
 struct
 {
 FileDataStore* output;
 CBool skipStoreString;
 } args_GetFileOrDirectoryNameData;
 struct
 {
 NitroDirectoryAccessor searchDirectory;
 const unsigned char* path;
 CBool searchForDirectory;
 void* volatile output;
 } args_GetFileOrDirectoryByName;
 struct
 {
 void* pathOutput;
 int outputCapacity;
 unsigned short numBytesWritten;
 unsigned short directoryID;
 } args_GetPath;
 struct
 {
 NitroFileAccessor accessor;
 } args_GetFATEntry;
 struct
 {
 int startOffset;
 int endOffset;
 int fileID;
 } args_SetFilePointers;
 };
};
struct FSReadDescription
{
 NitroHandle* nitroHandle;
 unsigned int offset;
};
#define NITROHANDLE_FLAG_IS_IN_MAIN_LIST 0
#define NITROHANDLE_FLAG_IS_POPULATED 1
#define NITROHANDLE_FLAG_TABLES_LOADED_IN_MEMORY 2
#define NITROHANDLE_FLAG_QUEUE_PAUSED 3
#define NITROHANDLE_FLAG_NDS_BUS_HELD 4
#define NITROHANDLE_FLAG_VM_LIST_DIRTY 5
#define NITROHANDLE_FLAG_AWAITING_BUS_RELEASE 6
#define NITROHANDLE_FLAG_DESTRUCTION_UNDERWAY 7
#define NITROHANDLE_FLAG_ASYNC_COMMAND_IN_PROGRESS 8
#define NITROHANDLE_FLAG_SYNC_COMMAND_IN_PROGRESS 9
struct NitroHandle
{
 typedef int(*ReadProc)(NitroHandle*, void*, unsigned int, unsigned int);
 typedef int(*WriteProc)(NitroHandle*, const void*, unsigned int, unsigned int);
 typedef int(*CommandOverride)(NitroVM*, int);
 unsigned int signature;
 NitroHandle* pNextHandle;
 NitroHandle* pPrevHandle;
 BlockedContextList taskWaitBlock;
 BlockedContextList busReleaseBlock;
 volatile unsigned int flags;
 FSListHeader<NitroVM> linkToFirstVM;
 void* pFileImage;
 int fatOffsetFast;
 unsigned int fatSize;
 int nameTableOffsetFast;
 unsigned int nameTableSize;
 int fatOffset;
 int nameTableOffset;
 void* tableRawPointer;
 ReadProc readProc;
 WriteProc writeProc;
 ReadProc fastReadProc;
 CommandOverride instructionOverride;
 unsigned int overrideOpcodeFlags;
};
void NitroVM_UnlinkAndStoreResult(NitroVM* fs, int result);
int NitroVM_ExecuteCommand(NitroVM* fs, int opcode);
int CaseInsensitiveStrncmp(const unsigned char* first, const unsigned char* second, unsigned int len);
int Nitro_ReadMetadataBytes(FSReadDescription* handle, void* dst, unsigned int len);
int NitroVM_LoadDirectoryDataByIndex(NitroVM* fs, unsigned int dirIndex);
int NitroVM_DefaultCommand_Read(NitroVM* fs);
int NitroVM_DefaultCommand_Write(NitroVM* fs);
int NitroVM_DefaultCommand_GetDirectoryData(NitroVM* fs);
int NitroVM_DefaultCommand_GetFileOrDirectoryNameData(NitroVM* fs);
int NitroVM_DefaultCommand_GetFileOrDirectoryByName(NitroVM* fs);
int NitroVM_DefaultCommand_GetPath(NitroVM* fs);
int NitroVM_DefaultCommand_GetFATEntry(NitroVM* fs);
int NitroVM_DefaultCommand_SetFilePointers(NitroVM* fs);
int NitroVM_DefaultCommand_Nop(NitroVM* fs);
unsigned int Nitro_CalculateSignature(const char* str, int len);
NitroVM* NitroHandle_AdvanceCommandQueue(NitroHandle* handle);
void NitroVM_ProcessReadyCommandQueueEntries(NitroVM* vm);
CBool NitroVM_ExecuteAndUnlink(NitroVM* vm);
CBool NitroVM_QueueCommand(NitroVM* vm, int opcode);
class Decompressor;
struct CompressionPrefix
{
 unsigned int compressionType : 3;
 unsigned int decompressedLength : 29;
 unsigned int GetDecompressedLength() const;
};
class ExtendedNitroVM
{
public:
 enum Status {
 Status_NotOpen = 0,
 Status_Open = 1,
 Status_2_Unknown = 2
 };
 unsigned short status;
 unsigned short isBadState;
 NitroVM machine;
 void ZeroInitialize();
 bool IsInReadableState();
 unsigned int GetFileSize();
 bool Seek(unsigned int where);
 bool Close();
 bool Open(const char* filePath, bool skip);
 unsigned int Read(void* into, unsigned int capacity);
 bool Abort();
 unsigned int DecompressWithScratchSpace(Decompressor* decompressor, unsigned int* outDecompressedLength,
 unsigned int* numBytesToRead, unsigned int* readPosTracker,
 void* scratchSpace, unsigned int scratchSpaceCapacity);
 unsigned int DecompressBytes(void* output, unsigned int* outDecompressedSize,
 unsigned int numBytesToRead, unsigned int outputCapacity);
};
class Decompressor
{
public:
 unsigned char* writeOutputPtr;
 unsigned int remainingOutputBytes;
 void* unknown_08;
 unsigned int unknown_0C;
 unsigned char unknown_10;
 unsigned char unknown_11;
 unsigned char unknown_12[2];
 short unknown_14;
 unsigned char unknown_16[2];
 unsigned char decompressB_typeFlag_18;
 unsigned char unknown_19[3];
 unsigned int unknown_1C[0x80];
 unsigned int probablyDecompressedSize;
 unsigned int compressionType;
 void* abstractOutputLocation;
public:
 bool InitAndDecompress(void* out, unsigned int outCapacity, const void* in, unsigned int inLength);
 bool ProcessBytes(const void* input, unsigned int inputLength);
};
struct BackgroundLoader
{
 BackgroundLoader() { InitializeOrReset(); }
 ~BackgroundLoader() { InitializeOrReset(); }
 struct Task
 {
 char outerFilename_[0x18];
 char innerFilename_[0x18];
 short taskID_;
 char status_ : 4;
 char type_ : 4;
 unsigned char containerDirectoryIndex_;
 SafeAllocator* externalAllocator_;
 void* pFileData;
 unsigned int fileLengthOrOverlayID_;
 struct ScratchSpaceAllocation {
 unsigned short firstWord_;
 unsigned short numWords_;
 };
 ScratchSpaceAllocation scratchAlloc_;
 void ZeroInitialize();
 bool GetFullFilename(char* outBuffer);
 };
 enum TaskStatus
 {
 TaskStatus_Invalid = -1,
 TaskStatus_Unallocated = 0,
 TaskStatus_InFlight = 1,
 TaskStatus_Complete = 2,
 TaskStatus_DecompressionFailed = 3,
 TaskStatus_LoadFileFailed = 4,
 TaskStatus_Fence = 5,
 };
 enum TaskType
 {
 TaskType_LoadFileDefault = 0,
 TaskType_LoadGP1 = 1,
 TaskType_LoadFromGP2 = 2,
 TaskType_LoadOverlay = 3,
 TaskType_UnloadOverlay = 4,
 };
 virtual int Process() = 0;
 ProcessorContext context_;
 ExtendedNitroVM reader_;
 void* scratchSpace_;
 volatile unsigned int scratchSpaceSize_;
 volatile int rightmostAllocationByte_;
 volatile unsigned int scratchRightArenaUsage_;
 int unknown_120_;
 volatile int numPendingTasks_;
 Task queuedTasks_[24];
 volatile unsigned int processLockBits_;
 volatile int flags_78c_0_ : 1;
 volatile int flags_78c_1_ : 1;
 volatile int flags_78c_2_ : 1;
 volatile int flags_78c_3_ : 1;
 volatile int flagMaybeGP2OperationInFlight_ : 1;
 int unknown_790_;
 static BackgroundLoader* GetInstance();
 static void FreeAllocationsGlobal();
 static void AddLockGlobal();
 static void RemoveLockGlobal();
 void InitializeOrReset();
 void Populate(void* scratchSpace, unsigned int scratchSize, int relativePrio);
 void MaybeWaitIdle();
 void AddLock();
 void RemoveLock();
 void RemoveAllLocks();
 int QueueFileTask(const char* filename, int type, const char* innerFile, SafeAllocator* alloc);
 int QueueOverlayTask(unsigned int id, bool load);
 int QueueLoadFile(const char* filename, SafeAllocator* alloc);
 int QueueLoadGP1(const char* filename, SafeAllocator* alloc);
 int QueueLoadFileInGP2(const char* gp2, const char* innerFile, SafeAllocator* alloc);
 int QueueLoadOverlay(unsigned int id);
 void AddFence();
 int GetTaskStatus(int taskID);
 int GetFlag0();
 int GetDetailedTaskStatus(int taskID);
 void GetLoadedFileByID(int taskID, void** outPtr, unsigned int* outLength);
 int GetLoadedFileByName(const char* name, void** outPtr, unsigned int* outLength);
 int GetLoadedFileInArchive(const char* archive, const char* innerFile, void** outPtr, unsigned int* outLength);
 void MaybeReset();
 void MaybeFreeAllocations();
 void RemoveTask(int taskID);
 int GetNumQueuedTasks();
 bool GetTaskFilename(int taskID, char* outBuffer);
protected:
 void* AllocateInScratchSpace(Task::ScratchSpaceAllocation* output, unsigned int allocSize);
 bool FreeScratchSpace(Task::ScratchSpaceAllocation* block);
 void RefreshCounters();
};
 
 
enum VRAMRegion
{
 VRAMRegion_TexturePalette = 0,
 VRAMRegion_TextureImage = 1,
 VRAMRegion_MainBGExtendedPalette = 2,
 VRAMRegion_MainBG = 3,
 VRAMRegion_SubBGExtendedPalette = 4,
 VRAMRegion_SubBG = 5,
 VRAMRegion_MainObjExtendedPalette = 6,
 VRAMRegion_MainObj = 7,
 VRAMRegion_SubObjExtendedPalette = 8,
 VRAMRegion_SubObj = 9
};
enum VRAMSubregion
{
 VRAMSubregion_TexturePalette = 0,
 VRAMSubregion_TextureImage,
 VRAMSubregion_MainBGStandardPalette,
 VRAMSubregion_MainBG0Screen,
 VRAMSubregion_MainBG0Character,
 VRAMSubregion_MainBG1Screen,
 VRAMSubregion_MainBG1Character,
 VRAMSubregion_MainBG2Screen,
 VRAMSubregion_MainBG2Character,
 VRAMSubregion_MainBG3Screen,
 VRAMSubregion_MainBG3Character,
 VRAMSubregion_SubBGStandardPalette,
 VRAMSubregion_SubBG0Screen,
 VRAMSubregion_SubBG0Character,
 VRAMSubregion_SubBG1Screen,
 VRAMSubregion_SubBG1Character,
 VRAMSubregion_SubBG2Screen,
 VRAMSubregion_SubBG2Character,
 VRAMSubregion_SubBG3Screen,
 VRAMSubregion_SubBG3Character,
 VRAMSubregion_MainObjStandardPalette,
 VRAMSubregion_MainObj,
 VRAMSubregion_SubObjStandardPalette,
 VRAMSubregion_SubObj
};
class VRAMStagingManager
{
public:
 class StagingSpaceAllocation
 {
 public:
 unsigned short start_;
 unsigned short size_;
 unsigned short flags_;
 void SetFlagBitValue(int bit, bool value);
 };
 class Task
 {
 public:
 int taskID_ : 12;
 int destinationOffset_ : 20;
 int subregion_ : 6;
 int region_ : 6;
 int numWordsToCopy_ : 20;
 int stagingAllocIndex_ : 8;
 int flags_ : 4;
 int wordsCopied_ : 20;
 const void* copySource_;
 void Reset();
 void SetFlagBitValue(int bit, bool value);
 };
 struct CommonVRAMRegionTaskSet
 {
 unsigned char* pendingTaskIndices_;
 unsigned short maxNumTasks_;
 unsigned short numTasksPerPriority_[2];
 unsigned short numTasks_;
 void Reset();
 };
public:
 unsigned short queueFront_;
 unsigned short queueEnd_;
 unsigned short historicalMaxQueueLength_;
 unsigned short maybeMaxHistorialNumSize6_;
 unsigned short maybeMaxHistoricalSize6MemoryUse_;
 short stagedTaskCounter_;
 unsigned short banksInUse_[10];
 char unk_20[0x3c - 0x20];
 unsigned int textureLockMask_;
 unsigned char frameBufferIndex_;
 void ZeroInitialize();
 Task* GetTaskByID(int id);
 StagingSpaceAllocation* GetStagingSpaceAllocation(const void* allocation);
 void* AllocateInStagingSpace(unsigned int length);
 bool FreeStagingSpaceAllocation(const void* allocation);
 bool FreeStagingSpaceAllocationByIndex(unsigned int idx);
 int Stage(VRAMSubregion subregion, const void* data, unsigned int offset,
 unsigned int length, bool highPriority, bool allocateStagingSpace);
 bool CancelTaskByID(int id);
 void CancelAllTasksInRegion(VRAMRegion region);
 void CancelOverwrittenTasks(VRAMSubregion subregion, unsigned int offset, unsigned int length);
 void CancelAllTasks();
 void UpdateBanks();
 void SendReadyDataToVRAM();
};
void SendStagedVRAMDataToVRAM(void* vramStagingManagerUserdata);
void LockStagedTextureVRAMCopying();
void UnlockStagedTextureVRAMCopying();
void* AllocateVRAMStagingMemory(unsigned int length);
void FreeVRAMStagingMemory(const void* allocation);
void StageMemoryToVRAM(VRAMSubregion subregion, const void* data, unsigned int offset,
 unsigned int length, bool highPriority, bool allocateStagingSpace);
int StageTexFilePaletteData(volatile Nitro3DTextureSet* texture, bool highPriority);
int StageTexFileImageData(volatile Nitro3DTextureSet* texture, bool highPriority);
bool CancelVRAMStagingOperation(int id);
void UpdateVRAMStagingVRAMBanks();
 
 
struct GameResources
{
 unsigned int flags_00;
 unsigned int flags_04;
 unsigned int flags_08;
 float mainBrightness;
 int mainBrightnessTarget;
 int mainBrightnessTimeRemaining;
 float subBrightness;
 int subBrightnessTarget;
 int subBrightnessTimeRemaining;
 bool mainBrightnessLocked;
 bool subBrightnessLocked;
 bool mainBrightnessDirty;
 bool subBrightnessDirty;
 bool allowBrightnessApply;
 char unk_29[0x2c - 0x29];
 unsigned short* paletteData_2c;
 char unk_30[0x8];
 SafeAllocator allocator_array_38[17];
 SafeAllocator lootableContainerAllocator_18c_;
 SafeAllocator allocator_113c;
 char unk_1150[0x70];
 SafeAllocator allocator_11c0;
 char unk_11d4[0x70];
 SafeAllocator allocator_1244;
 char unk_1258[0x70];
 struct Substruct_12C8
 {
 char unk_0[4];
 SafeAllocator allocator_array_4[10];
 char unk_cc[0x460];
 SafeAllocator allocator_52c;
 SafeAllocator allocator_540;
 SafeAllocator allocator_554;
 char unk_568[0x70];
 SafeAllocator allocator_5d8;
 } substruct_array_12c8[4];
 char unknown_2a78[0x94];
 SafeAllocator allocator_2b0c;
 char unknown_2b20[0x70];
 SPRSprite overheadIcons_2b90_[18];
 char unknown_3520[0x88];
 char unknown_35a8[0x120];
 void* unknown_ptr_36c8;
 void* unknown_ptr_36cc;
 void* unknown_ptr_36d0;
 char unk_36d4[4];
 void* unknown_ptr_36d8;
 unsigned char unknown_state_36dc[4];
 char unknown_36e0;
 unsigned char unknown_state_36e1[8];
 char unknown_36e9[0x13];
 void* unknown_ptr_array_36fc[7];
 void* unknown_ptr_3718;
 void* unknown_ptr_array_371c[8];
 struct Substruct_373c
 {
 char unk_0[0x48];
 } substruct_array_373c[0xc];
 struct Substruct_3a9c
 {
 } substruct_array_3a9c[4];
 void* unknown_ptr_array_3afc[0x33];
 struct Substruct_3bc8
 {
 char unk_0[0x14];
 } substruct_array_3bc8[3];
 struct Substruct_3c04
 {
 char unknown[0x28];
 } substruct_array_3c04[4];
 void* unknown_ptr_array_3ca4[4];
 char unknown_3cb4[0x3d4];
 void* unknown_ptr_array_4088[3];
 char unknown_4094[0x130];
 void* unknown_ptr_41c4;
 char unknown_41c8[0x158];
 unsigned int field_4320;
 char unknown_4324[4];
 void* unknown_ptr_4328;
 char unknown_432c[0x28];
 unsigned char unknown_4354;
 void* unknown_ptr_441c;
 char unk_4420[0x6c];
 struct TreasureMapLanguageDataOffsets* pTMapLanguageOffsets;
 char unk_4490[0x34];
 void* unknown_ptr_44c4;
};
struct TreasureMapLanguageDataOffsets {
 unsigned int bossRangesByQuality;
 unsigned int bossIDsAndWeights;
 unsigned int environs;
 unsigned int prefixRangesByMonsterRank;
 unsigned int prefixNames;
 unsigned int floorRangesByQuality;
 unsigned int unknown_18;
 unsigned int startingMonsterRanksByQuality;
 unsigned int mapLocations;
 unsigned int seeminglyChestRanksByMonsterRank;
 unsigned int localeRankRangesByFloorCount;
 unsigned int localeNames;
 unsigned int suffixRangesByBoss;
 unsigned int suffixNames;
 unsigned int grottoBossDrops;
 unsigned int legacyBossDrops;
 unsigned int legacyBossData;
};
void SetGameResources(GameResources* gameResources);
GameResources* GetGameResources();
 
enum TimeOfDay
{
 TimeOfDay_Invalid = -1,
 TimeOfDay_Night = 0,
 TimeOfDay_Morning = 1,
 TimeOfDay_Day = 2,
 TimeOfDay_Evening = 3
};
 
 
unsigned short GenerateMapLocation(unsigned int quality);
unsigned short GenerateNewMapQuality();
enum eDiscoveryState
{
 DiscoveryState_Invalid = 0,
 DiscoveryState_Undiscovered = 1,
 DiscoveryState_Discovered = 2,
 DiscoveryState_Cleared = 3
};
enum eTreasureMapType
{
 TreasureMapType_Invalid = 0,
 TreasureMapType_Regular = 1,
 TreasureMapType_Legacy = 2
};
class TreasureMapMetadata
{
public:
 unsigned char DiscoveryStateAndMapTypeAndUnknown;
 char DiscoveredBy[10];
 char ClearedBy[10];
 unsigned char Location;
 unsigned char TreasureDiscoveryFlags;
 unsigned char QualityOrLegacyBossID;
 unsigned char LegacyBossLevel;
 unsigned short SeedOrMinTurns;
 void InitialiseAsNonLegacyMap(unsigned int quality, int seed);
 void InitialiseAsLegacyBossMap(unsigned int bossID, unsigned int level);
 void SetDiscoveryState(eDiscoveryState state);
 eDiscoveryState GetDiscoveryState() const;
 void SetMapType(eTreasureMapType type);
 eTreasureMapType GetMapType() const;
 void SetInitialByteUnknownBit();
 void ClearInitialByteUnknownBit();
 bool GetInitialByteUnknownBit() const;
};
struct DetailedTreasureMapData;
struct GrottoStruct
{
 unsigned char unknown_0;
 char unk_1[1];
 unsigned char unknown_2;
 char unk_3[2];
 unsigned char activeEnviron;
 unsigned char activeStartingMonsterRank;
 unsigned char activeMapLevel;
 unsigned char unknown_8, unknown_9;
 char unk_a[2];
 unsigned short entranceZoneId;
 int entranceX, entranceY, entranceZ;
 char activeMapImageName[16];
 TreasureMapMetadata activeMapData;
 char unk_88[0x7c];
 unsigned char numMaps;
 char padding[1];
 TreasureMapMetadata maps[99];
 void LoadActiveMetadataFromDetailed(DetailedTreasureMapData* detail);
};
class GameState;
class GameState
{
public:
 GameResources* pResources_;
 char unk_4[4];
 Object3D* objects_[0xe9];
 int cartridgeProtagonistObjectIndex_;
 void* unknown_3b0_;
 unsigned int effectiveDeltaTimeMilliseconds_;
 unsigned int trueDeltaTimeMilliseconds_;
 fix16_t gameSpeed_;
 fix32_t animationDeltaTime_;
 unsigned int numTicks_;
 unsigned int currentNumTicks_;
 float dayTimer_;
 float dayLength_;
 float daySpeed_;
 CBool dayTimerRunning_;
 TimeOfDay timeOfDay_;
 float unknown_3e0_;
 char unk_3e4[4];
 uint64_t mainTimestamp_;
 uint64_t altTimestamp_;
 unsigned char partyLeaderObjectIndex_;
 char unk_397d[3];
 unsigned char partySize_;
 char unk_3981[0x5721 - 0x3981];
 unsigned char partySizeAndOtherPlayers_;
 char unk_5722[0x5cc8 - 0x5722];
 unsigned char unknown_5cc8_;
 char unk_5cc9[0x63e0 - 0x5cc9];
 unsigned char* treasureMapLanguageData_;
 GrottoStruct grottoInfo_;
 char unk_6fc0[0x7f58 - 0x6fc0];
 short unknown_7f58_;
 char unk_7f5a[0xf4 - 0x58];
public:
 static GameState* GetInstance();
 Object3D* GetGameObjectByIndex(int idx);
 Object3D* GetMaybeWanderingMonsterByIndex(int idx);
 PartyMember* GetCartridgeProtagonist();
 PartyMember* GetPartyLeader();
 PartyMember* GetPartyMemberByIndex(int idx);
 Object3D* GetMaybeFieldMonsterByIndex(int idx);
 Combatant* GetCombatantByIndex(int idx);
 CombatEnemy* GetEnemyByIndex(int idx);
 Object3D* GetObject200(int idx);
 Object3D* GetObject100(int idx);
 PartyMember* GetCompanionByIndex(int idx);
 void CalculateDeltaTime(uint64_t microseconds);
 unsigned int GetEffectiveDeltaTime() const;
 unsigned int GetTrueDeltaTime() const;
 fix32_t GetAnimationDeltaTime() const;
 unsigned int GetTickCount() const;
 void SetGameSpeed(fix32_t speed);
 fix32_t GetGameSpeed() const;
 void AdvanceDayTimer();
 float GetDayTimer() const;
 void SetDayTimer(float to);
 void SetDayTimerRunning(CBool to);
 TimeOfDay GetTimeOfDay() const;
 void SetTimeOfDay(TimeOfDay);
 bool IsMorningDayOrEvening() const;
 unsigned char* GetTreasureMapLanguageData();
 void SetTreasureMapLanguageDataPtr(unsigned char*);
 GrottoStruct* GetGrottoStruct();
};
 
char MakeCharUpperCase(int c);
bool DoesStringBeginWith(const char* str, const char* initial);
bool CaseInsensitiveDoesStringBeginWith(const char* str, const char* initial);
 
void* GetFileInPAC(void* pac, const char* filename, unsigned int* outLength);
inline const void* GetFileInPAC(const void* pac, const char* filename, unsigned int* outLength)
{
 return GetFileInPAC(const_cast<void*>(pac), filename, outLength);
}
void* GetFileInPACByIndex(void* pac, unsigned int idx, const char** outFilenamePtr, unsigned int* outLength);
inline const void* GetFileInPACByIndex(const void* pac, const unsigned int idx, const char** outFilenamePtr, unsigned int* outLength)
{
 return GetFileInPACByIndex(const_cast<void*>(pac), idx, outFilenamePtr, outLength);
}
int GetFilesInPACByExtension(void* pac, const char* extension, void** outFiles,
 int maxNumFiles, unsigned int* outLengths, const char** outFilenamePtrs);
inline int GetFilesInPACByExtension(const void* pac, const char* extension, const void** outFiles,
 int maxNumFiles, unsigned int* outLengths, const char** outFilenamePtrs)
{
 return GetFilesInPACByExtension(const_cast<void*>(pac), extension,
 const_cast<void**>(outFiles), maxNumFiles, outLengths, outFilenamePtrs);
}
int GetNumFilesInPAC(const void* pac);
 
class Script
{
public:
 struct Parameter
 {
 int type;
 union
 {
 const char* str;
 int i;
 float f;
 } value;
 int ToInt() const;
 float ToFloat() const;
 const char* ToString() const;
 Parameter* ToVec3fix(Vector3fix* out);
 Parameter* ToVec3fix16(Vector3fix16* out);
 };
 typedef int (*OpcodeProc)(Parameter*, int);
 struct OpcodeLookupEntry
 {
 int opcode;
 OpcodeProc proc;
 };
 struct InstructionPrefix
 {
 uint16_t opcode;
 uint8_t numParams;
 };
 struct FileHeader
 {
 int32_t numInstructions;
 uint32_t dataOffset;
 int32_t dataLength;
 uint32_t maybeNumStrings;
 };
 int numSupportedOpcodes_;
 OpcodeLookupEntry* opcodeLookup_;
 int (*unsupportedOpcodeProc_)(unsigned short opcode, Parameter* params, int numParams);
 const void* pCode_;
 int codeLength_;
 const FileHeader* pHeader_;
 const InstructionPrefix* maybeInstructionStart_;
 const void* dataSection_;
 const void* altDataSection_;
 const InstructionPrefix* nextInstruction_;
 int currentInstructionIndex_;
 Parameter currentInstructionParams_[128];
 bool unknown_42c_;
 bool Initialize();
 bool SetOpcodeLookup(OpcodeLookupEntry* lookup);
 bool Load(const void* code, unsigned int length);
 bool Execute();
private:
 const InstructionPrefix* ExecuteSingleInstruction(bool arg);
 int GetInstructionParamsOffset(const InstructionPrefix* prefix);
 const OpcodeLookupEntry* LookupOpcode(int opcode);
 const char* GetDataString(int32_t offset);
};
 
 
class StringList
{
public:
 struct TableEntry
 {
 short index;
 const char* string;
 };
 struct NATData;
 typedef int (*Predicate)(const TableEntry*);
 typedef int (*Visitor)(NATData*, TableEntry*);
 struct NATData
 {
 union
 {
 uint32_t control_0_;
 struct
 {
 uint32_t numEntries_0_0_ : 12;
 uint32_t stringSectionSize_0_c_ : 19;
 uint32_t initialized_0_1f_ : 1;
 };
 };
 TableEntry* tableData_4_;
 char* stringData_8_;
 int GetNumEntries() const { return numEntries_0_0_; }
 int SetNumEntries(int to) { numEntries_0_0_ = to; }
 int GetTableSize() const;
 int GetStringSectionSize() const { return stringSectionSize_0_c_; }
 CBool IsInitialized() const { return initialized_0_1f_; }
 void MarkInitialized() { initialized_0_1f_ = true; }
 char* FixStringPointer(const char* offset, char* fallback);
 bool ForEach(Visitor proc);
 bool Prepare(void* data, bool* useless, Visitor visitor);
 const TableEntry* BinarySearch(int target, Predicate pred) const;
 bool LoadFromMemory(void* data, unsigned int length);
 bool VerifySize(const void* data, unsigned int predictedLength);
 const char* GetString(int idx) const;
 } natData_0_;
 short targetIndex_c_;
 short unknown_e_;
 int taskID_10_;
 SafeAllocator* allocator_14_;
public:
 StringList();
 void Reset();
 void Destroy();
 bool LoadFromFileEXT(SafeAllocator* alloc, const char* filename, const char* innerFilename,
 short fileNumber, short target);
 bool LoadFromFile(const char* filename, const char* innerFilename);
 bool StopLoad();
 bool LoadFromMemory(SafeAllocator* alloc, const void* data, unsigned int length);
 bool LoadSubsetFromMemory(SafeAllocator* alloc, void* data, unsigned int length,
 const short* subset, unsigned short subsetSize);
 bool LoadSubsetFromFile(SafeAllocator* alloc, const char* natFilename, const short* subset,
 unsigned short subsetSize, short fileNumber, bool requireLock);
 bool UnknownFunction_020e03f0(void* ptr);
 int GetNumEntries() const;
 const char* GetString(int idx) const;
 char* GetAndCopyString(char* buffer, int idx) const;
};
char* GetStringFromNAT(char* buffer, void* nat, unsigned int natLength, int idx);
char* GetStringFromNAT(char* buffer, const char* natFilename, int idx,
 short fileNumber, bool requireLock, const char* gp2Filename);
enum eGameString
{
 GameString_Nine = 0,
 GameString_WarriorShortName = 1,
 GameString_PriestShortName = 2,
 GameString_MageShortName = 3,
 GameString_MartialArtistShortName = 4,
 GameString_ThiefShortName = 5,
 GameString_MinstrelShortName = 6,
 GameString_GladiatorShortName = 7,
 GameString_ArmamentalistShortName = 8,
 GameString_PaladinShortName = 9,
 GameString_SageShortName = 10,
 GameString_LuminaryShortName = 11,
 GameString_RangerShortName = 12,
 GameString_GuardianShortName = 13,
 GameString_Dead = 14,
 GameString_Poisoned = 15,
 GameString_Cursed = 16,
 GameString_Items = 17,
 GameString_Equip = 18,
 GameString_Attributes = 19,
 GameString_SpellsAndAbilities = 20,
 GameString_BattleRecords = 21,
 GameString_Misc = 22,
 GameString_Fight = 23,
 GameString_Examine = 24,
 GameString_Flee = 25,
 GameString_WholeParty = 26,
 GameString_Yes = 27,
 GameString_No = 28,
 GameString_Accept = 29,
 GameString_Decline = 30,
 GameString_CommunicationErrorMessage = 31,
 GameString_CharacterWaitingToJoinBattle = 32,
 GameString_CharacterJoinsBattle = 33,
 GameString_CharacterBeginsBattle = 34,
 GameString_CombatAlreadyConcluded = 35,
 GameString_CharacterIsConnecting = 36,
 GameString_CharacterTooDeadToTalk = 37,
 GameString_Whistle = 38,
 GameString_ButNothingHappens = 39,
 GameString_CharacterCantOpenChest = 40,
 GameString_ChestLocked = 41,
 GameString_ChestAmbush = 42,
 GameString_UnlockChest = 43,
 GameString_ChestEmpty = 45,
 GameString_Cannibox = 46,
 GameString_Mimic = 47,
 GameString_PandorasBox = 48,
 GameString_CastSafePassage = 49,
 GameString_VanishWearsOff = 50,
 GameString_HolyWaterWearsOff = 51,
 GameString_WaitingForHeroToFinishWatching = 52,
 GameString_BangHead = 57,
 GameString_Disembark = 58,
 GameString_SwitchToInsideBoat = 59,
 GameString_CantControlThisShip = 60,
 GameString_CantControlThisStarflight = 61,
 GameString_EvacuateImmediately = 62,
 GameString_SpotGrotto = 63,
 GameString_AcquireTreasureMap = 64,
 GameString_TooManyTreasureMaps = 65,
 GameString_VisitWhichRoom = 66,
 GameString_TakeLiftToRoyalSuites = 67,
 GameString_ErinnGreeting = 68,
 GameString_TreasureMap = 69,
 GameString_NoBooksOfInterest = 83,
 GameString_AcquireItem = 84,
 GameString_Boss = 85,
 GameString_Alchemy = 86,
 GameString_WaitingForHeroToFinishTalking = 200,
 GameString_HP = 201,
 GameString_MP = 202,
 GameString_None = 1000,
 GameString_Error1001 = 1001,
 GameString_CapitalizedSpeakerName = 1002,
 GameString_Val1 = 1003,
 GameString_PageNumberTemplate = 1004,
 GameString_GoldAmount = 1009,
 GameString_Error1010 = 1010,
 GameString_Lv = 1011,
 GameString_AcquireGold = 1012
};
void InitializeGameStrings();
void DestroyGameStrings();
void ReserveGameStringMemory(void* data, unsigned int length);
bool LoadGameStrings();
const char* GetGameString(eGameString id);
const char* GetArticleTemplate(int id);
 
class GPCFile
{
public:
 struct Header
 {
 unsigned int signature;
 unsigned short fileCount : 12;
 unsigned short binarySearchStepCount : 4;
 unsigned short headerLength;
 unsigned short fileInfoLength;
 unsigned short firstFileOffset;
 unsigned short decompressedFileInfoLength;
 unsigned short decompressedFilenameLength;
 unsigned int totalFileSize : 28;
 unsigned int isUncompressed : 1;
 } header;
 struct FileEntry
 {
 unsigned int crc;
 unsigned int offset : 24;
 unsigned int unknown_7 : 8;
 unsigned int compressedSizeBytes : 24;
 unsigned int unknown_B : 8;
 };
 void* GetMainDataStart();
 FileEntry* GetFileByCRC(unsigned int crc);
};
bool GetGPCInnerFileByName(void** pOutPtr,
 unsigned int* pOutNumber, GPCFile* gpc, const char* name);
bool GetGPCInnerFileByCRC(void** pOutPtr,
 unsigned int* pOutNumber, GPCFile* gpc, unsigned int crc);
void ZeroInitGPCPointer(GPCFile** ppGPC);
void ZeroDestroyGPCPointer(GPCFile** ppGPC);
bool IsGPCPairValid(GPCFile* const* gpc, ExtendedNitroVM* machine);
bool ResetGPCPair(GPCFile** ppGPC, ExtendedNitroVM* machine);
bool LoadAndDecompressGPCHeaderAndInnerFileInfo(GPCFile** ppGPC, ExtendedNitroVM* machine,
 const char* gpcFilePath, void* outputBuffer, unsigned int* outDecompressedLength,
 unsigned int outputCapacity, bool rightAlignOutput, bool* outReadSuccessful);
unsigned int GetGPCInnerFileLength(ExtendedNitroVM* machine,
 const GPCFile::Header* header, const GPCFile::FileEntry* file);
unsigned int GetGPCInnerFileLengthByName(GPCFile* const* gpc, ExtendedNitroVM* machine, const char* filename);
unsigned int GetGPCInnerFileLengthByCRC(GPCFile* const* gpc, ExtendedNitroVM* machine, unsigned int crc);
bool DecompressFileFromGPC(ExtendedNitroVM* machine, void* outputBuffer,
 unsigned int* outDecompressedLength, unsigned int outputCapacity,
 const GPCFile::Header* gpcHeader, const GPCFile::FileEntry* file);
bool DecompressFileFromGPCByName(GPCFile* const* gpc, ExtendedNitroVM* machine,
 void* outputBuffer, unsigned int* outDecompressedLength,
 unsigned int outputCapacity, const char* filename);
bool DecompressFileFromGPCByCRC(GPCFile* const* gpc, ExtendedNitroVM* machine,
 void* outputBuffer, unsigned int* outDecompressedLength,
 unsigned int outputCapacity, unsigned int crc);
class GPCReadPair
{
public:
 GPCFile* pGPCFile;
 ExtendedNitroVM machine;
 void ZeroInitialize();
 void ZeroInitializeMachine();
 bool Reset();
};
class ScopedGPCReader : public GPCReadPair
{
public:
 ScopedGPCReader()
 {
 GPCReadPair* pPair = this;
 ZeroInitGPCPointer(&pPair->pGPCFile);
 pPair->ZeroInitializeMachine();
 }
 ~ScopedGPCReader()
 {
 Reset();
 ZeroDestroyGPCPointer(&pGPCFile);
 }
};
struct GlyphPixelBuffer
{
 unsigned char pixels[0x80];
};

union StagingSpace
{
 struct
 {
 unsigned short backgroundIndexBuffer[0x400];
 unsigned short textBorderIndexBuffer[0x400];
 };

 GlyphPixelBuffer glyphPixelData[32];
};

extern unsigned int data_0210773c; // palette VRAM offset for glyphs
TextManager* manager;
unsigned short* currentPageMessageBuffer;
StagingSpace* stagingSpace;
unsigned int* furiganaWidthTable;
JPNFont* f12MesFile;
JPNFont* f10MesFile;
JPNFont* f8MesFile;
void* buffer_24;
unsigned short* fullMessageBuffer;
JPNFont* f6MesFile;
unsigned short* glyphIndexBuffer;
int unknownSoundData;
char* secondaryScratchBuffer;
unsigned char* windowBorderTiles;
unsigned int* opcodefuriganaSpacingTable;
char* primaryScratchBuffer;

extern SafeAllocator data_02107780;

extern char data_01ff9760[];

extern const unsigned char data_020e7a50[]; // probably multiple separate things. We only use stuff at offset 8
extern const unsigned char data_020e7a8c[];
extern const int data_020e7a94[]; // { 2, 3 }
extern const char data_020e7a9c[]; // { 1, 1, 1, 1, 1, 1, 1, 1, 15 }
extern const short data_020e7aa6[]; // { 1, 2, 2, 3, 2 }
extern const short data_020e7ab0[]; // { 2, 1, 3, 2, 2 }
extern const unsigned char data_020e7ade[3][8];
extern const unsigned short data_020e7af8[];

extern const unsigned char data_020e83e4[];
extern const unsigned char data_020e83e9[];
extern const short data_020e83f2[];
extern const short data_020e83fc[];
extern const short data_020e8406[];
extern const short data_020e8418[];
extern const unsigned short data_020e842a[];
extern const short data_020e843e[];

struct DataSection_020efd90
{
 char unk_0[0x58];
 char* jpStringNumberBase;
 char* jpStringLatinUpperCaseBase;
 char* jpStringLatinLowerCaseBase;
 char unk_64[4];
 char* asciiSpecialCharacters;
 char* jpStringSpecialCharReplacements;
} extern data_020efd90;

extern Script::OpcodeLookupEntry data_020efe20[];
extern char* data_020efe58[10]; // holds e.g. "白" (white), "黄" (yellow) ...

extern char data_020efe80[]; // "<X=%d>"
extern char data_020efe87[]; // "<Y=%d>"
extern char data_020efe8e[]; // "<XY=%d,%d>"
extern char data_020efe99[]; // "<W=%d>"
extern char data_020efea0[]; // "<H=%d>"
extern char data_020efea7[]; // "<WH=%d,%d>"
extern char data_020efeb2[]; // "<ENC=%d>", not used in jpn
extern char data_020efebb[]; // "<N=%d>%s</N>"
extern char data_020efec8[]; // "<SDRC=%d,%d,%d,%d,%d>"
extern char data_020efede[]; // "<SOLID=%d,%d>"
extern char data_020efeec[]; // "<FRAME=%d,%d,%d,%d,%d>"
extern char data_020eff03[]; // "<WIRE=%d,%d,%d,%d,%d>"
extern char data_020eff19[]; // "<LINE=%d>"
extern char data_020eff23[]; // "<LINEX=%d,%d,%d,%d>"
extern char data_020eff37[]; // "<LINEY=%d,%d,%d,%d>"
extern char data_020eff4b[]; // "<SIZE=%d>"
extern char data_020eff55[]; // "<WHITE>"
extern char data_020eff5d[]; // "<PINK>"
extern char data_020eff64[]; // "<YELLOW>"
extern char data_020eff6d[]; // "<RED>"
extern char data_020eff73[]; // "<PLTT=%d>"
extern char data_020eff7d[]; // "<SLT=%d>"
extern char data_020eff86[]; // "<CURSOR=%d>"
extern char data_020eff92[]; // "<UA=%d,%d,%d>"
extern char data_020effa0[]; // "<UB=%d,%d,%d>"
extern char data_020effae[]; // "<DA=%d,%d,%d>"
extern char data_020effbc[]; // "<DB=%d,%d,%d>"
extern char data_020effca[]; // "<TEN=%d,%d>"
extern char data_020effd6[]; // "<TITLE=%d>%s</TITLE>"
extern char data_020effeb[]; // "<TALK>%s</TALK>"
// unused: data_020efffb, "<ICON=%c>"
// unused: data_020f0005, "<SHOP_"
extern char data_020f000b[]; // "BUY_U>"
// unused: data_020f0012, "<SHOP_BUY_D>"
extern char data_020f001f[]; // "["
extern char data_020f0021[]; // "/"
extern char data_020f0023[]; // "]"
extern char data_020f0025[]; // "/data/bin/luby.bin"
extern char data_020f0038[]; // "/data/ani/windata2.bncg"
extern char data_020f0050[]; // "/data/pack_lv5/font_lv5.gp2"
extern char data_020f006c[]; // "f6.mes"
extern char data_020f0073[]; // "f8.mes"
extern char data_020f007a[]; // "f10.mes"
extern char data_020f0082[]; // "f12.mes"
extern char data_020f008a[]; // 0x82 0x60, shiftJIS "A"
extern char data_020f008d[]; // shiftJIS "a"
extern char data_020f0090[]; // shiftJIS "0"
extern char data_020f0093[]; // "data/ani/obj_tm.pac"
extern char data_020f00a7[]; // "TIME="
extern char data_020f00ad[]; // "X="
extern char data_020f00b0[]; // "Y="
extern char data_020f00b3[]; // "XY="
extern char data_020f00b7[]; // "W="
extern char data_020f00ba[]; // "H="
extern char data_020f00bd[]; // "WH="
extern char data_020f00c1[]; // "<RECT="
extern char data_020f00c8[]; // "<WIN>"
extern char data_020f00ce[]; // "<CEN>"
extern char data_020f00d4[]; // "<GYOU="
extern char data_020f00db[]; // "<MOJI="
extern char data_020f00e2[]; // "<COLOR="
extern char data_020f00ea[]; // "<SKIP="

extern char data_EN_020efffc[]; // "<XR=%d>%s</XR>"
extern char data_EN_020f0023[]; // "/data/pack_lv5/font_lv5.gp2"
extern char data_EN_020f003f[]; // "f8.mes"
extern char data_EN_020f0046[]; // "%d"
extern char data_EN_020f0049[]; // "data/pack_lv5/fi_%s.bin"
extern char data_EN_020f0061[]; // "data/pack_lv5/fd_%s.bin"
extern char data_EN_020f0079[]; // "s7"
extern char data_EN_020f007c[]; // "me"
extern char data_EN_020f007f[]; // "data/ani/obj_tm.gp2"
extern char data_EN_020f0093[]; // "obj_tm_<LG>.pac"

extern char data_021086a4[];

void FixJPNFontPointers(void* fileData);

extern "C"
{
 // probably atoi
 int func_020059b0(const char*);

 void* func_0203e1e0(void*, int);
 void* func_0203d484();
 void func_02040fec(void*, fix32_t);

 void func_0205e944(void*, int);
 void func_0205fd8c(void*, int, void*);
 void func_0205fda8(void*, void*, int);

 void func_020656e4(TextManager*, int);

 // close quest screen maybe?
 void func_0208c78c(void*);

 void* func_020952d4();
 void func_020952e4(void*);
 void func_0209564c(void*, SafeAllocator*);
 void func_020956bc(void*);
 JPNFont* func_02095b40(void*, int);

 void func_020bc078(void*);

 // alternative strlen
 int func_020d4a54(const char*);
 
 // populate noun from item ID?
 void func_020dcf7c(short, Noun*);
}


static inline void SetF6MesFile(void* to)
{
 f6MesFile = (JPNFont*)to;
}

static inline void SetF8MesFile(void* to)
{
 if (to != NULL)
 f8MesFile = (JPNFont*)to;
}

static inline void SetF10MesFile(void* to)
{
 if (to != NULL)
 f10MesFile = (JPNFont*)to;
}

static inline void SetF12MesFile(void* to)
{
 if (to != NULL)
 f12MesFile = (JPNFont*)to;
}