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
    unsigned char inn_14_[Enum_ov003_0216af14_4800 - 0x14];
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

// USA: UpdateInnReception_ov003_0216af14
extern "C" ARM int UpdateInnReception_ov003_0216af14(Struct_ov003_0216af14_2* reception) {
    GameState* gameState = GameState::GetInstance();
    if (reception->flags_13ec_ & 2) {
        if (reception->state_4_ == 3) {
            if (UpdateInn_ov003_0215c924(reception->inn_14_, 1) != 1) return 1;
            CloseInn_ov003_0215c800(reception->inn_14_);
            void* block = reception->serviceAllocator_12d4_.GetSignedAllocator();
            if (block != 0) {
                reception->serviceAllocator_12d4_.Destroy();
                func_02012da4(&gMainHeap_02114e20, block);
            }
        }
        CloseInnReception_ov003_0216d818((char*)reception);
        return 0;
    }
    if (reception->isFontLoadEnabled_13ea_ != 0) {
        UpdateInnReceptionFontLoad_ov003_0216d84c(reception);
        if (reception->flags_13ec_ & 1) return 1;
    }
    unsigned int ticks = gameState->GetTickCount();
    if (reception->pWindowManager_12c0_ != 0 && reception->state_4_ == 2) {
        reception->cursorChange_10_ = UpdateTextWindowManager_0205d0e0(reception->pWindowManager_12c0_, ticks);
    }

    struct Struct_ov003_0217f578 stateHandlers;
    stateHandlers = gInnReceptionStateHandlers_ov003_0217f578;
    unsigned int nullThisAdjustment = gNullMemberFunctionPointer_020e6d5c.thisAdjustment_4_;
    unsigned int nullHandlerAddress = gNullMemberFunctionPointer_020e6d5c.handlerAddress_0_;
    stateHandlers.stateHandlers_0_[7].thisAdjustment_4_ = nullThisAdjustment;
    stateHandlers.stateHandlers_0_[7].handlerAddress_0_ = nullHandlerAddress;

    if (stateHandlers.stateHandlers_0_[reception->state_4_].handlerAddress_0_ == 0) return 0;
    struct Struct_ov003_0216af14* stateMethod = &stateHandlers.stateHandlers_0_[reception->state_4_];
    void* adjustedThis = (char*)reception + ((int)stateMethod->thisAdjustment_4_ >> 1);
    void* handlerFunction;
    if (stateMethod->thisAdjustment_4_ & 1) {
        handlerFunction = *(void**)((char*)*(void**)adjustedThis + stateMethod->handlerAddress_0_);
    } else {
        handlerFunction = (void*)stateMethod->handlerAddress_0_;
    }
    ((void(*)(void*))handlerFunction)(adjustedThis);
    return 1;
}
