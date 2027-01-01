#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
enum { Enum_ov003_0217ce3c_20 = 0x10 };
enum { Enum_ov003_0217ce3c_144 = 0x8c };
enum { Enum_ov003_0217ce3c_24 = 0x14 };
#else
enum { Enum_ov003_0217ce3c_20 = 0x14 };
enum { Enum_ov003_0217ce3c_144 = 0x90 };
enum { Enum_ov003_0217ce3c_24 = 0x18 };
#endif


struct Struct_ov003_0217ce3c;
extern "C" void UpdateRoomSelectMenuFontLoad_ov003_0217dc94(Struct_ov003_0217ce3c* roomSelectMenu);
extern "C" int UpdateTextWindowManager_0205d0e0(void* windowManager, int ticks);

struct Struct_ov003_0217fbc8 { unsigned int unknown_0_[10]; };
extern struct Struct_ov003_0217fbc8 gRoomSelectStateHandlers_ov003_0217fbc8;
struct Struct_020e6d5c_19 { unsigned int handlerAddress_0_; unsigned int thisAdjustment_4_; };
extern struct Struct_020e6d5c_19 gNullMemberFunctionPointer_020e6d5c;
struct Struct_ov003_0217ce3c_2 { unsigned int handlerAddress_0_; unsigned int thisAdjustment_4_; };

struct Struct_ov003_0217ce3c_3 {
    char unknown_0_[4];
    signed char state_4_;
    char unknown_5_[8 - 5];
    unsigned short flags_8_;
    char unknown_a_[Enum_ov003_0217ce3c_20 - 0xa];
    int cursorChange_14_;
    char unknown_18_[Enum_ov003_0217ce3c_144 - Enum_ov003_0217ce3c_24];
    void* pWindowManager_90_;
};

// USA: UpdateRoomSelectMenu_ov003_0217ce3c
extern "C" ARM int UpdateRoomSelectMenu_ov003_0217ce3c(struct Struct_ov003_0217ce3c_3* roomSelectMenu) {
    GameState* gameState = GameState::GetInstance();
    UpdateRoomSelectMenuFontLoad_ov003_0217dc94((struct Struct_ov003_0217ce3c*)roomSelectMenu);
    if (roomSelectMenu->flags_8_ & 1) return 1;

    unsigned int ticks = gameState->GetTickCount();
    if (roomSelectMenu->pWindowManager_90_ != 0) {
        roomSelectMenu->cursorChange_14_ = UpdateTextWindowManager_0205d0e0(roomSelectMenu->pWindowManager_90_, ticks);
    }

    struct Struct_ov003_0217fbc8 stateHandlers;
    stateHandlers = gRoomSelectStateHandlers_ov003_0217fbc8;
    struct Struct_020e6d5c_19* nullHandler = &gNullMemberFunctionPointer_020e6d5c;
    unsigned int nullThisAdjustment = nullHandler->thisAdjustment_4_;
    unsigned int nullHandlerAddress = nullHandler->handlerAddress_0_;
    ((struct Struct_ov003_0217ce3c_2*)&stateHandlers)[4].thisAdjustment_4_ = nullThisAdjustment;
    ((struct Struct_ov003_0217ce3c_2*)&stateHandlers)[4].handlerAddress_0_ = nullHandlerAddress;

    signed char state = roomSelectMenu->state_4_;
    struct Struct_ov003_0217ce3c_2* stateMethods = (struct Struct_ov003_0217ce3c_2*)&stateHandlers;
    if (stateMethods[state].handlerAddress_0_ == 0) return 0;
    struct Struct_ov003_0217ce3c_2* stateMethod = &stateMethods[state];
    void* adjustedThis = (char*)roomSelectMenu + ((int)stateMethod->thisAdjustment_4_ >> 1);
    void (*handlerFunction)(void*);
    if (stateMethod->thisAdjustment_4_ & 1) {
        handlerFunction = (void(*)(void*))(*(void**)((char*)*(void**)adjustedThis + stateMethod->handlerAddress_0_));
    } else {
        handlerFunction = (void(*)(void*))stateMethod->handlerAddress_0_;
    }
    handlerFunction(adjustedThis);
    return 1;
}
