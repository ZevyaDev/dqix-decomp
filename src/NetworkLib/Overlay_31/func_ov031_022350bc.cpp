#include <globaldefs.h>

extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(int size, int alignAndDir);

struct Struct_ov031_022350bc_2 { unsigned short x_0_; unsigned short y_2_; };
extern "C" void StorePosition_ov031_0223cb10(unsigned short x, unsigned short y, Struct_ov031_022350bc_2* position);

extern "C" int CreateSprite_ov031_0223be70(int, int, int);
extern unsigned char gScrollBarThumbSpriteIds_ov031_022491f0[];

extern "C" void SetSpritePosition_ov031_0223bbd8(void*, int, int, int);

struct OAMAllocation_ov031_02222ce4;
extern "C" ARM void SetSpritePriority_ov031_0223bcc8(OAMAllocation_ov031_02222ce4*, int, int);

extern "C" ARM void* AddTask_ov031_0223e218(void* listIndex, void* callback, void* callbackData, int priority);
extern "C" void func_ov031_02235234(void);

struct Struct_ov031_022350bc {
    int pThumbSprite_0_;
    unsigned char unknown_4_[0xc - 0x4];
    int pTask_c_;
    unsigned char unknown_10_[0x19 - 0x10];
    unsigned char trackHeight_19_;
    unsigned char thumbOffset_1a_;
    unsigned char thumbSizeIndex_1b_;
};
extern Struct_ov031_022350bc* gScrollBar_ov031_02290cf4;

// USA: CreateScrollBar_ov031_022350bc
extern "C" ARM void CreateScrollBar_ov031_022350bc(int thumbSizeIndex, int trackHeight, unsigned short x, unsigned short y, int thumbOffset) {
    gScrollBar_ov031_02290cf4 = (Struct_ov031_022350bc*)AllocateZeroedMemory_ov031_0223cf4c(0x20, 4);
    gScrollBar_ov031_02290cf4->thumbSizeIndex_1b_ = (unsigned char)thumbSizeIndex;
    gScrollBar_ov031_02290cf4->trackHeight_19_ = (unsigned char)trackHeight;
    gScrollBar_ov031_02290cf4->thumbOffset_1a_ = (unsigned char)thumbOffset;
    StorePosition_ov031_0223cb10((unsigned short)x, (unsigned short)y, (Struct_ov031_022350bc_2*)((char*)gScrollBar_ov031_02290cf4 + 0x10));
    gScrollBar_ov031_02290cf4->pThumbSprite_0_ = CreateSprite_ov031_0223be70(0, gScrollBarThumbSpriteIds_ov031_022491f0[thumbSizeIndex], 1);
    SetSpritePosition_ov031_0223bbd8((void*)gScrollBar_ov031_02290cf4->pThumbSprite_0_, -1, x, y + thumbOffset);
    SetSpritePriority_ov031_0223bcc8((OAMAllocation_ov031_02222ce4*)gScrollBar_ov031_02290cf4->pThumbSprite_0_, -1, 1);
    gScrollBar_ov031_02290cf4->pTask_c_ = (int)AddTask_ov031_0223e218(0, (void*)func_ov031_02235234, 0, 0x80);
}
