#include <globaldefs.h>
#include "GameState/GameState.h"
#include "NitroSDK/Matrix.h"

#if defined(jpn)
#define RG(u, j) (j)
#else
#define RG(u, j) (u)
#endif

struct Struct_ov002_0216c42c;

struct Struct_ov002_0216c42c_2 {
    short amount_0_0_ : 11;
    short secondAmount_1_3_ : 5;
};

struct Struct_ov002_0216c42c_3 {
    unsigned char kind_0_;
    unsigned char effectKind_1_;
    unsigned char secondEffectKind_2_;
    signed char holderIndex_3_;
    signed char memberIndices_4_[3];
    signed char memberCount_7_;
    Struct_ov002_0216c42c_2 recoveryAmounts_8_[3];
    signed char protagonistObjectIndex_e_;
};

struct Struct_ov002_0216c42c_4 {
    unsigned char result_0_;
    short amount_2_;
    short unknown_4_;
};

struct Struct_ov002_0216c42c_5 {
    char unknown_0_[3];
    unsigned char targetCount_3_;
    signed char targetIndices_4_[4];
    Struct_ov002_0216c42c_4 effectResults_8_[4];
    Struct_ov002_0216c42c_4 addedEffectResults_20_[4];
};

struct Struct_ov002_0216c42c_6 {
    char unknown_0_[0x18];
    unsigned int addedEffect_18_0_ : 5;
    unsigned int effect_18_5_ : 7;
};

extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" void* memset(void* dst, int value, unsigned int length);
extern "C" int IsInParty_02086ef0(Struct_ov002_0216c42c* party, int objectIndex);

extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);
extern "C" void SendMemberRecovery_ov017_021d2cc0(void* body);

// USA: RequestMemberRecovery_ov002_0216c42c
extern "C" ARM void RequestMemberRecovery_ov002_0216c42c(char* menu, Struct_ov002_0216c42c_5* request, Struct_ov002_0216c42c_6* actionData) {
    if (request == NULL || actionData == NULL) return;
    GameState* gameState = GameState::GetInstance();
    Struct_ov002_0216c42c* party = (Struct_ov002_0216c42c*)GetParty_02010828(gameState);
    Struct_ov002_0216c42c_3 body;
    memset(&body, 0, 0x10);
    body.kind_0_ = 1;
    switch (actionData->effect_18_5_) {
    case 7:
        body.effectKind_1_ = 3;
        break;
    case 0x1a:
        body.effectKind_1_ = 2;
        break;
    case 0x4f:
    case 0x50:
        body.secondEffectKind_2_ = 3;
    case 2:
        body.effectKind_1_ = 1;
        break;
    case 0x12:
        body.effectKind_1_ = 4;
        break;
    }
    if (actionData->addedEffect_18_0_ == 5) body.secondEffectKind_2_ = 3;
    body.holderIndex_3_ = *(signed char*)(menu + RG(0x1c20, 0x1ae8));
    signed char memberCount = 0;
    for (int i = 0; i < request->targetCount_3_; i++) {
        int memberIndex = request->targetIndices_4_[i];
        if (IsInParty_02086ef0(party, memberIndex) == 0) {
            body.memberIndices_4_[memberCount] = memberIndex;
            Struct_ov002_0216c42c_2* recoveryAmount = &body.recoveryAmounts_8_[memberCount];
            Struct_ov002_0216c42c_4* effectResult = &request->effectResults_8_[i];
            recoveryAmount->amount_0_0_ = effectResult->amount_2_;
            recoveryAmount->secondAmount_1_3_ = request->addedEffectResults_20_[i].amount_2_;
            if (body.effectKind_1_ == 4 && effectResult->result_0_ == 3) {
                char* partyMember = (char*)GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
                if (partyMember != NULL) {
                    *(unsigned char*)(menu + RG(0x2522, 0x2352)) = 1;
                    *(unsigned char*)(menu + RG(0x2523, 0x2353)) = 0;
                    *(Vector3i*)(menu + RG(0x2524, 0x2354)) = *(Vector3i*)(partyMember + 0x44);
                }
            }
            memberCount++;
        }
    }
    body.memberCount_7_ = memberCount;
    body.protagonistObjectIndex_e_ = GetProtagonistObjectIndex_020100a8(gameState);
    SendMemberRecovery_ov017_021d2cc0(&body);
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
