#include <globaldefs.h>

struct Struct_ov024_021fd858_2 {
    char unknown_0_[0x18];
    unsigned int addedEffect_18_0_ : 5;
    unsigned int unknown_18_5_ : 27;
};

class Struct_ov024_021fd858 {
public:
    char unknown_0_[0x64c];
    Struct_ov024_021fd858_2* pActionData_64c_;
    char unknown_650_[0x665 - 0x650];
    unsigned char unknown_665_;
};

typedef void (Struct_ov024_021fd858::*Type_ov024_021fb490)();

struct Struct_ov024_02200150 { char unknown_0_[8]; unsigned int addedEffectTableInitFlags_8_; };
extern Struct_ov024_02200150 gIsActionHandlerTableInitialized_ov024_02200150;
extern Type_ov024_021fb490 gAddedEffectEvaluateMethods_ov024_021ffcec[23];
extern const Type_ov024_021fb490 gNullMemberFunctionPointer_020e6d5c;

// USA: EvaluateActionAddedEffect_ov024_021fd858
extern "C" ARM void EvaluateActionAddedEffect_ov024_021fd858(Struct_ov024_021fd858* tacticAI) {
    Struct_ov024_021fd858_2* actionData = tacticAI->pActionData_64c_;
    tacticAI->unknown_665_ |= 0x80;
    unsigned int initFlags = gIsActionHandlerTableInitialized_ov024_02200150.addedEffectTableInitFlags_8_;
    if (!(initFlags & 1)) {
        gAddedEffectEvaluateMethods_ov024_021ffcec[0] = gNullMemberFunctionPointer_020e6d5c;
        gAddedEffectEvaluateMethods_ov024_021ffcec[3] = gNullMemberFunctionPointer_020e6d5c;
        gAddedEffectEvaluateMethods_ov024_021ffcec[12] = gNullMemberFunctionPointer_020e6d5c;
        gAddedEffectEvaluateMethods_ov024_021ffcec[13] = gNullMemberFunctionPointer_020e6d5c;
        gAddedEffectEvaluateMethods_ov024_021ffcec[14] = gNullMemberFunctionPointer_020e6d5c;
        gAddedEffectEvaluateMethods_ov024_021ffcec[15] = gNullMemberFunctionPointer_020e6d5c;
        gAddedEffectEvaluateMethods_ov024_021ffcec[16] = gNullMemberFunctionPointer_020e6d5c;
        gAddedEffectEvaluateMethods_ov024_021ffcec[17] = gNullMemberFunctionPointer_020e6d5c;
        gAddedEffectEvaluateMethods_ov024_021ffcec[18] = gNullMemberFunctionPointer_020e6d5c;
        gAddedEffectEvaluateMethods_ov024_021ffcec[21] = gNullMemberFunctionPointer_020e6d5c;
        gAddedEffectEvaluateMethods_ov024_021ffcec[22] = gNullMemberFunctionPointer_020e6d5c;
        gIsActionHandlerTableInitialized_ov024_02200150.addedEffectTableInitFlags_8_ = initFlags | 1;
    }
    unsigned int addedEffect = actionData->addedEffect_18_0_;
    if (addedEffect < 23 && gAddedEffectEvaluateMethods_ov024_021ffcec[addedEffect] != 0) {
        (tacticAI->*gAddedEffectEvaluateMethods_ov024_021ffcec[addedEffect])();
    }
}
