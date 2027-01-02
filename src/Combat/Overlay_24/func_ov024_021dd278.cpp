#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"
struct Struct_02010088;
extern "C" int IsDead_02010088(Struct_02010088*);
extern "C" void ReviveWithHP_0208902c(unsigned char*, int);
extern "C" void SetActionResultFlag_ov000_02159eac(void*,void*,int);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState*,int);
extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int,int,int);
extern "C" void* GetNextActionResult_ov000_0215e958(void*);
extern "C" void AddActionResultMessage_ov000_0215a88c(void*,void*,int);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void*,void*,GameObject*,int,unsigned long long,unsigned char);
struct Struct_ov024_021dd278_3 {char unknown_0_[0x1c];unsigned char unknown_1c_0_:7;unsigned char isCriticalHit_1c_7_:1;};
struct Struct_ov024_021dd278_4 {char unknown_0_[0xc];Struct_ov024_021dd278_3* pTarget_c_;void* pBattle_10_;int successCount_14_;};
struct Struct_ov024_021dd278_5 {unsigned int id_0_0_:12;unsigned int minScalingStat_1_4_:10;unsigned int maxScalingStat_2_6_:10;};
struct Struct_ov024_021dd278_6 {unsigned int firstMessageId_0_0_:10;unsigned int secondMessageId_1_2_:10;unsigned int thirdMessageId_2_4_:10;unsigned int unknown_3_6_:2;};
struct Struct_ov024_021dd278_7 {char unknown_0_[4];Struct_ov024_021dd278_5 idWord_4_;char unknown_8_[0x18];Struct_ov024_021dd278_6 messageIds_20_;Struct_ov024_021dd278_6 resultMessageIds_24_;};
struct Struct_ov024_021dd278 {unsigned int unknown_0_0_:20;unsigned int magicalMending_2_4_:10;unsigned int unknown_3_6_:2;};
struct Struct_ov024_021dd278_2 {char unknown_0_[0x10];Struct_ov024_021dd278 unknown_10_;char unknown_14_[0x26];unsigned char unknown_3a_;unsigned char unknown_3b_0_:1;unsigned char unknown_3b_1_:7;};
static inline int inline_ov000_021537b8(int arg0){return arg0>=0 && arg0<=3;}
// USA: ApplyReviveEffect_ov024_021dd278
extern "C" ARM void* ApplyReviveEffect_ov024_021dd278(Struct_ov024_021dd278_4* actionRunner,int actorIndex,int targetIndex,Struct_ov024_021dd278_7* actionData,int amount,int arg5,unsigned char isHit){
    GameObject* actor=GetCombatantByID((int)actionRunner->pBattle_10_,actorIndex);
    if(!actor)return 0;
    GameObject* target=GetCombatantByID((int)actionRunner->pBattle_10_,targetIndex);
    if(!target)return 0;
    int isTargetDead=0;
    if(IsDead_02010088((Struct_02010088*)target))isTargetDead=1;
    unsigned short actionId=actionData->idWord_4_.id_0_0_;
    union {struct{int unknown_0_;int unknown_4_;};unsigned long long unknown1_0_;} resultFlags;
    resultFlags.unknown_0_=0;resultFlags.unknown_4_=0;
    unsigned short messageId;
    if(isHit && isTargetDead){
        float hpRatio=1.0f;
        switch(actionId){
        case 0x27:hpRatio=0.5f;break;
        case 0x26:
        case 0x54:
            if(inline_ov000_021537b8(actorIndex)){
                unsigned short magicalMending=((Struct_ov024_021dd278_2*)actor->currentStats_)->unknown_10_.magicalMending_2_4_;
                if(magicalMending<=actionData->idWord_4_.minScalingStat_1_4_)hpRatio=0.25f;
                else if(magicalMending>=actionData->idWord_4_.maxScalingStat_2_6_)hpRatio=0.5f;
                else hpRatio=(25.0f+(float)(int)((25.0f/(actionData->idWord_4_.maxScalingStat_2_6_-actionData->idWord_4_.minScalingStat_1_4_))*(magicalMending-actionData->idWord_4_.minScalingStat_1_4_)))/100.0f;
            }else hpRatio=0.5f;
            break;
        }
        short reviveHP=(int)(hpRatio*(float)(unsigned int)target->currentStats_->primaryStats.maxHP);
        ReviveWithHP_0208902c((unsigned char*)target->currentStats_, reviveHP);
        SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_,&resultFlags,3);
        ((Struct_ov024_021dd278_2*)target->currentStats_)->unknown_3b_0_=1;
        if(inline_ov000_021537b8(targetIndex)){
            GameObject* partyMember=GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(),targetIndex);
            if(partyMember)((Struct_ov024_021dd278_2*)partyMember->currentStats_)->unknown_3a_=1;
        }
        messageId=SelectPartyOrEnemyMessage_ov024_021da644(targetIndex,actionData->messageIds_20_.thirdMessageId_2_4_,actionData->resultMessageIds_24_.firstMessageId_0_0_);
        actionRunner->successCount_14_++;
    }else{
        if(isTargetDead)messageId=0x21;
        else messageId=SelectPartyOrEnemyMessage_ov024_021da644(targetIndex,actionData->resultMessageIds_24_.secondMessageId_1_2_,actionData->resultMessageIds_24_.thirdMessageId_2_4_);
    }
    void* actionResult=GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
    if(!actionResult)return 0;
    AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_,actionResult,messageId);
    SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_,actionResult,target,0,resultFlags.unknown1_0_,actionRunner->pTarget_c_->isCriticalHit_1c_7_!=0);
    return actionResult;
}
