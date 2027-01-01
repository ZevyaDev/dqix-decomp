#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_0216af14_4800 = 0x1150 };
enum { Enum_ov003_0216af14_4804 = 0x1154 };
enum { Enum_ov003_0216af14_4820 = 0x1164 };
enum { Enum_ov003_0216af14_5098 = 0x127a };
#else
enum { Enum_ov003_0216af14_4800 = 0x12c0 };
enum { Enum_ov003_0216af14_4804 = 0x12c4 };
enum { Enum_ov003_0216af14_4820 = 0x12d4 };
enum { Enum_ov003_0216af14_5098 = 0x13ea };
#endif
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

struct Struct_ov003_0216af14_2 {
    unsigned char unknown_0_[0x4];
    short state_4_;
    unsigned char unknown_6_[0x10 - 0x6];
    int cursorChange_10_;
    unsigned char unknown_14_[Enum_ov003_0216af14_4800 - 0x14];
    void* pWindowManager_12c0_;
    unsigned char unknown_12c4_[Enum_ov003_0216af14_4820 - Enum_ov003_0216af14_4804];
    SafeAllocator serviceAllocator_12d4_;
    unsigned char unknown_12e8_[Enum_ov003_0216af14_5098 - Enum_ov003_0216af14_4820 - sizeof(SafeAllocator)];
    unsigned char isFontLoadEnabled_13ea_;
    unsigned char unknown_13eb_;
    unsigned char flags_13ec_;
};

struct Struct_020e6d5c_16 { unsigned int handlerAddress_0_; unsigned int thisAdjustment_4_; };
extern struct Struct_020e6d5c_16 gNullMemberFunctionPointer_020e6d5c;

struct Struct_ov003_0216af14 { unsigned int handlerAddress_0_; unsigned int thisAdjustment_4_; };
struct Struct_ov003_0217f578 { struct Struct_ov003_0216af14 stateHandlers_0_[8]; };
extern struct Struct_ov003_0217f578 gInnReceptionStateHandlers_ov003_0217f578;

extern AllocatorUnion gMainHeap_02114e20;

extern "C" int UpdateInn_ov003_0215c924(void* inn, int tickCount);
extern "C" void CloseInn_ov003_0215c800(void* inn);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);
extern "C" void CloseInnReception_ov003_0216d818(char* reception);
extern "C" void UpdateInnReceptionFontLoad_ov003_0216d84c(void* reception);
extern "C" int UpdateTextWindowManager_0205d0e0(void* windowManager, unsigned int ticks);

// USA: func_ov003_0216af14
extern "C" ARM int func_ov003_0216af14(Struct_ov003_0216af14_2* arg0) {
    GameState* var0 = GameState::GetInstance();
    if (arg0->flags_13ec_ & 2) {
        if (arg0->state_4_ == 3) {
            if (UpdateInn_ov003_0215c924(arg0->unknown_14_, 1) != 1) return 1;
            CloseInn_ov003_0215c800(arg0->unknown_14_);
            void* var1 = arg0->serviceAllocator_12d4_.GetSignedAllocator();
            if (var1 != 0) {
                arg0->serviceAllocator_12d4_.Destroy();
                func_02012da4(&gMainHeap_02114e20, var1);
            }
        }
        CloseInnReception_ov003_0216d818((char*)arg0);
        return 0;
    }
    if (arg0->isFontLoadEnabled_13ea_ != 0) {
        UpdateInnReceptionFontLoad_ov003_0216d84c(arg0);
        if (arg0->flags_13ec_ & 1) return 1;
    }
    unsigned int var2 = var0->GetTickCount();
    if (arg0->pWindowManager_12c0_ != 0 && arg0->state_4_ == 2) {
        arg0->cursorChange_10_ = UpdateTextWindowManager_0205d0e0(arg0->pWindowManager_12c0_, var2);
    }

    struct Struct_ov003_0217f578 var3;
    var3 = gInnReceptionStateHandlers_ov003_0217f578;
    unsigned int var4 = gNullMemberFunctionPointer_020e6d5c.thisAdjustment_4_;
    unsigned int var5 = gNullMemberFunctionPointer_020e6d5c.handlerAddress_0_;
    var3.stateHandlers_0_[7].thisAdjustment_4_ = var4;
    var3.stateHandlers_0_[7].handlerAddress_0_ = var5;

    if (var3.stateHandlers_0_[arg0->state_4_].handlerAddress_0_ == 0) return 0;
    struct Struct_ov003_0216af14* var6 = &var3.stateHandlers_0_[arg0->state_4_];
    void* var7 = (char*)arg0 + ((int)var6->thisAdjustment_4_ >> 1);
    void* var8;
    if (var6->thisAdjustment_4_ & 1) {
        var8 = *(void**)((char*)*(void**)var7 + var6->handlerAddress_0_);
    } else {
        var8 = (void*)var6->handlerAddress_0_;
    }
    ((void(*)(void*))var8)(var7);
    return 1;
}
