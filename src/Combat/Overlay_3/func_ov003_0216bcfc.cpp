#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Cache.h"
#include "NitroSDK/LoadToVRAM.h"
#include "NitroSDK/Memory.h"
#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"
#include "Resource/PAC.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

struct Struct_ov003_0216bcfc_2 {
#if defined(jpn)
    char unknown_0_[0x28];
    char *pTextBuffer_28_;
    char unknown_2c_[0x868 - 0x2c];
#else
    char unknown1_0_[0x5c];
    char *pTextBuffer_5c_;
    char unknown_60_[0x998 - 0x60];
#endif
    int isOpen_998_;
    char unknown_99c_[4];
    int messageState_9a0_;
};

struct Struct_ov003_0216bcfc_3 {
    char unknown_0_[4];
    short state_4_;
    short step_6_;
    char unknown_8_[4];
    int loadTaskId_c_;
#if defined(jpn)
    char unknown_10_[0x428 - 0x10];
    char guestList_410_[0x500 - 0x428];
    void *pStringList_4e8_;
    char unknown_504_[0x10f4 - 0x504];
#else
    char unknown1_10_[0x410 - 0x10];
    char guestList_410_[0x4e8 - 0x410];
    void *pStringList_4e8_;
    char unknown_4ec_[0x1264 - 0x4ec];
#endif
    int pMetatiles_1264_;
    int pSpriteList_1268_;
    char unknown_126c_[0x12a8 - 0x126c];
    int pSpriteList_12a8_;
    int pMetatiles_12ac_;
    char unknown_12b0_[0x12b8 - 0x12b0];
    short metatileCount_12b8_;
    char unknown_12ba_[2];
    unsigned char unknown_12bc_;
    char unknown_12bd_[0x12d4 - 0x12bd];
    SafeAllocator serviceAllocator_12d4_;
    char unknown_12e8_[0x1310 - 0x12e8];
    SafeAllocator spriteAllocator_1310_[1];
    char stringList_1324_[0x1334 - 0x1324];
};

struct AllocatorUnion;
struct Struct_ov003_0216bcfc;
struct PacEntry_02020cb8_4;
struct PacEntry_02020aec;

extern "C" int IsLocalWirelessOn_0202b7d8(int *wireless);
extern "C" void *AllocateRoundedSize_02012d88(AllocatorUnion *allocator, unsigned int size);
extern "C" void func_02012da4(AllocatorUnion *allocator, void *block);
extern "C" void InitGuestList_ov003_021700bc(Struct_ov003_0216bcfc *guestList);
extern "C" void *func_0202ae18();
extern "C" void UpdateLocalWirelessPlayerCount_0202c288();
extern "C" void CloseMessageWindow_02043124(void *window);
#if defined(jpn)
extern "C" void StartInnReceptionMessage_ov003_0216d8d4(void *reception, int stringId);
extern "C" void AllocateGuestListBuffers_ov003_0216e02c(void *guestList, SafeAllocator *allocator);
extern char gInnSpritePath_ov003_021801c9[];
#define StartInnReceptionMessage_ov003_0216d8d4(self, a, b, c, d) StartInnReceptionMessage_ov003_0216d8d4(self, a)
#else
extern "C" void StartInnReceptionMessage_ov003_0216d8d4(void *reception, int stringId, int insertedStringId, int secondNumber, int firstNumber);
extern "C" void AllocateGuestListBuffers_ov003_0216e02c(void *guestList, SafeAllocator *allocator);
#endif
extern "C" int UpdateGuestList_ov003_0216e124(void *guestList);
extern "C" void CloseGuestList_ov003_021700dc(void *guestList);
extern "C" void *GetMessageWindow_020421a0();
extern "C" void *memset(void *arg0, int arg1, unsigned int arg2);

extern AllocatorUnion gMainHeap_02114e20;
extern char gInnSpritePath_ov003_021801c9[];

// USA: UpdateInnReceptionGuestList_ov003_0216bcfc
extern "C" ARM void UpdateInnReceptionGuestList_ov003_0216bcfc(Struct_ov003_0216bcfc_3 *reception) {
    Struct_ov003_0216bcfc_2 *messageWindow   = (Struct_ov003_0216bcfc_2 *) GetMessageWindow_020421a0();
    BackgroundLoader *loader = BackgroundLoader::GetInstance();
    void *wireless                = func_0202ae18();

    if (reception->step_6_ == 0) {
        UpdateLocalWirelessPlayerCount_0202c288();
        if (IsLocalWirelessOn_0202b7d8((int *) wireless) != 0 && (int) *((unsigned char *) wireless + 0x100d) > 1) {
            StartInnReceptionMessage_ov003_0216d8d4(reception, 0x5d, -1, -1, -1);
            reception->step_6_  = 0;
            reception->state_4_ = 2;
            reception->step_6_  = 0;
            return;
        }
        Struct_ov003_0216bcfc_2 *messageWindow = (Struct_ov003_0216bcfc_2 *) GetMessageWindow_020421a0();
#if defined(jpn)
        memset(messageWindow->pTextBuffer_28_, 0, 0x800);
#else
        memset(messageWindow->pTextBuffer_5c_, 0, 0x960);
#endif
        void *block = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, 0x8000);
        VectorizedMemset(block, 0, 0x8000);
        reception->serviceAllocator_12d4_.CreateTypeA(block, 0x8000);
        reception->serviceAllocator_12d4_.Reset();
        InitGuestList_ov003_021700bc((Struct_ov003_0216bcfc *) reception->guestList_410_);
        AllocateGuestListBuffers_ov003_0216e02c(reception->guestList_410_, &reception->serviceAllocator_12d4_);
        reception->pStringList_4e8_ = &reception->stringList_1324_;
        char characterData[0x20];
        memset(characterData, 0, 0x20);
        CleanInvalidateCacheRange((const void*)(characterData), 0x20);
        LoadToMainBG1CharacterData(characterData, 0, 0x20);
        reception->step_6_ = 1;
        CloseMessageWindow_02043124(messageWindow);
    }
    if (reception->step_6_ == 1) {
        if (UpdateGuestList_ov003_0216e124(reception->guestList_410_) == 0) reception->step_6_ = 2;
    }
    if (reception->step_6_ == 2) {
        CloseGuestList_ov003_021700dc(reception->guestList_410_);
        SignedAllocatorHeader *block = reception->serviceAllocator_12d4_.GetSignedAllocator();
        if (block != 0) {
            reception->serviceAllocator_12d4_.Destroy();
            func_02012da4(&gMainHeap_02114e20, block);
        }
#if defined(jpn)
        ((OBJSpriteSet*)((char *) reception + 0x10fc))->Destroy();
#else
        ((OBJSpriteSet*)((char *) reception + 0x126c))->Destroy();
#endif
        reception->unknown_12bc_ = 0;
        reception->pMetatiles_12ac_ = reception->pMetatiles_1264_;
        reception->metatileCount_12b8_ = 0xf;
        reception->pSpriteList_12a8_ = reception->pSpriteList_1268_;
        reception->spriteAllocator_1310_[0].Reset();
        reception->loadTaskId_c_ = loader->QueueLoadFile(gInnSpritePath_ov003_021801c9, 0);
        reception->step_6_ = 3;
    }
    if (reception->step_6_ == 3 && loader->GetTaskStatus(reception->loadTaskId_c_) != 0) {
        void *fileName;
        void *pacData;
        unsigned int pacSize;
        int fileSize;
        loader->GetLoadedFileByID(reception->loadTaskId_c_, &pacData, &pacSize);
        int fileCount            = GetNumFilesInPAC((const void*)((PacEntry_02020cb8_4 *) pacData));
        SafeAllocator *spriteAllocator = &reception->spriteAllocator_1310_[0];
        for (int i = 0; i < fileCount; i++) {
            void *file = GetFileInPACByIndex((void*)((PacEntry_02020aec *) pacData), i, (const char**)(&fileName), (unsigned int*)(&fileSize));
#if defined(jpn)
            ((OBJSpriteSet*)((char *) reception + 0x10fc))->LoadFromNitroFile((void*)(file), fileSize, (SafeAllocator*)(spriteAllocator));
#else
            ((OBJSpriteSet*)((char *) reception + 0x126c))->LoadFromNitroFile((void*)(file), fileSize, (SafeAllocator*)(spriteAllocator));
#endif
        }
        loader->RemoveTask(reception->loadTaskId_c_);
        reception->loadTaskId_c_ = -1;
        StartInnReceptionMessage_ov003_0216d8d4(reception, 0x29, -1, -1, -1);
        messageWindow->isOpen_998_ = 1;
        reception->step_6_     = 0;
        reception->state_4_    = 2;
        reception->step_6_     = 0;
    }
    if (reception->step_6_ == 0xc8 && messageWindow->messageState_9a0_ == 0) {
        StartInnReceptionMessage_ov003_0216d8d4(reception, 0x29, -1, -1, -1);
        reception->step_6_  = 0;
        reception->state_4_ = 2;
        reception->step_6_  = 0;
    }
}
