#include <globaldefs.h>

struct Struct_020e6d5c_18 { unsigned int handlerAddress_0_; unsigned int thisAdjustment_4_; };
struct Struct_ov003_0217fb98 { Struct_020e6d5c_18 handlers_0_[6]; };
extern Struct_ov003_0217fb98 gEnemyAppearanceStateHandlers_ov003_0217fb98;
extern Struct_020e6d5c_18 gNullMemberFunctionPointer_020e6d5c;

// USA: UpdateEnemyAppearance_ov003_0217bdb8
extern "C" ARM unsigned char UpdateEnemyAppearance_ov003_0217bdb8(char* legacyBossMapGift) {
    Struct_ov003_0217fb98 stateHandlers = gEnemyAppearanceStateHandlers_ov003_0217fb98;
    stateHandlers.handlers_0_[5].thisAdjustment_4_ = gNullMemberFunctionPointer_020e6d5c.thisAdjustment_4_;
    stateHandlers.handlers_0_[5].handlerAddress_0_ = gNullMemberFunctionPointer_020e6d5c.handlerAddress_0_;

    signed char state = *(signed char*)(legacyBossMapGift + 0x140);
    if (state >= 0) {
        Struct_020e6d5c_18* stateMethod = &stateHandlers.handlers_0_[state];
        void* adjustedThis = legacyBossMapGift + ((int)stateMethod->thisAdjustment_4_ >> 1);
        void* handlerFunction;
        if (stateMethod->thisAdjustment_4_ & 1) {
            handlerFunction = *(void**)((char*)*(void**)adjustedThis + stateMethod->handlerAddress_0_);
        } else {
            handlerFunction = (void*)stateMethod->handlerAddress_0_;
        }
        ((void (*)(void*))handlerFunction)(adjustedThis);
    }
    return *(unsigned char*)(legacyBossMapGift + 0x143);
}
