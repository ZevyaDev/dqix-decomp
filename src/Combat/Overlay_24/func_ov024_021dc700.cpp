#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"
extern "C" void* GetParty_02010828(GameState*);
struct Party_02048150;
extern "C" int IsInParty_02086ef0(Party_02048150*, int);
extern "C" void IncrementQuestBattleCounter_ov000_0215a8d4(unsigned char*, int);
extern "C" short HealCombatant_ov000_0215a16c(void*,int,int,short*);
extern "C" void* GetNextActionResult_ov000_0215e958(void*);
extern "C" void ApplyDamage_ov000_0215a004(void*,int,int,int,void*,void*,int,int);
extern "C" void SetActionResultFlag_ov000_02159eac(void*,void*,int);
extern "C" void AddActionResultMessage_ov000_0215a88c(void*,void*,int);
extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int,int,int);
extern "C" void SetActionResult_ov000_0215ccbc(void*,void*,GameObject*,short,short,short,unsigned long long,unsigned char);
struct Struct_ov024_021dc700_3 {char unknown_0_[0x1c];unsigned char unknown_1c_0_:7;unsigned char isCriticalHit_1c_7_:1;};
struct Struct_ov024_021dc700_4 {char unknown_0_[0xc];Struct_ov024_021dc700_3* pTarget_c_;void* pBattle_10_;char unknown_14_[0x6d-0x14];unsigned char isMPCharged_6d_;};
struct Struct_ov024_021dc700_5 {unsigned int firstMessageId_0_0_:10;unsigned int secondMessageId_1_2_:10;unsigned int thirdMessageId_2_4_:10;unsigned int unknown_3_6_:2;};
struct Struct_ov024_021dc700 {unsigned int id_0_0_:12;unsigned int unknown_1_4_:20;};
struct Struct_ov024_021dc700_2 {char unknown_0_[4];Struct_ov024_021dc700 idWord_4_;char unknown_8_[0x18];Struct_ov024_021dc700_5 messageIds_20_;Struct_ov024_021dc700_5 resultMessageIds_24_;};
static inline unsigned short inline_ov024_021dc700(GameObject* arg0){ return arg0->currentStats_->primaryStats.maxHP; }
// USA: ApplyHPathyEffect_ov024_021dc700
extern "C" ARM void* ApplyHPathyEffect_ov024_021dc700(Struct_ov024_021dc700_4* actionRunner,int actorIndex,int targetIndex,Struct_ov024_021dc700_2* actionData,int amount,int arg5,unsigned char arg6){
    GameObject* actor=GetCombatantByID((int)actionRunner->pBattle_10_,actorIndex);
    if(!actor)return 0;
    GameObject* target=GetCombatantByID((int)actionRunner->pBattle_10_,targetIndex);
    if(!target)return 0;
    unsigned short maxHP=inline_ov024_021dc700(target);
    if(target->currentStats_->primaryStats.currHP>=maxHP)amount=0;
    unsigned short actorHP=actor->currentStats_->primaryStats.currHP;
    if(actorHP<=1)amount=0;
    if(targetIndex==actorIndex)amount=0;
    if(amount>actorHP)amount=actorHP-1;
    unsigned short messageId;
    if(arg6 && amount>0){
        messageId=SelectPartyOrEnemyMessage_ov024_021da644(targetIndex,actionData->messageIds_20_.thirdMessageId_2_4_,actionData->resultMessageIds_24_.firstMessageId_0_0_);
        void* party=GetParty_02010828(GameState::GetInstance());
        if(IsInParty_02086ef0((Party_02048150*)party, actorIndex) && target->currentStats_->primaryStats.currHP==1 && actionData->idWord_4_.id_0_0_==0xb7)
            IncrementQuestBattleCounter_ov000_0215a8d4((unsigned char*)actionRunner->pBattle_10_, 2);
    }else{
        amount=0;
        messageId=SelectPartyOrEnemyMessage_ov024_021da644(targetIndex,actionData->resultMessageIds_24_.secondMessageId_1_2_,actionData->resultMessageIds_24_.thirdMessageId_2_4_);
        actionRunner->isMPCharged_6d_=0;
    }
    void* actionResult=GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
    if(!actionResult)return 0;
    AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_,actionResult,messageId);
    union {struct{int unknown_0_;int unknown_4_;};unsigned long long unknown1_0_;} resultFlags;
    resultFlags.unknown_0_=0;resultFlags.unknown_4_=0;
    ApplyDamage_ov000_0215a004(actionRunner->pBattle_10_,actorIndex,actorIndex,amount,&resultFlags,actionData,actionRunner->pTarget_c_->isCriticalHit_1c_7_!=0,0);
    resultFlags.unknown_0_=0;resultFlags.unknown_4_=0;
    short healedAmount=0;
    short currHP=HealCombatant_ov000_0215a16c(actionRunner->pBattle_10_,targetIndex,amount,&healedAmount);
    SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_,&resultFlags,0x25);
    unsigned short currMP=target->currentStats_->primaryStats.currMP;
    unsigned char var11;
    if(actionRunner->pTarget_c_->isCriticalHit_1c_7_)var11=1;else var11=0;
    SetActionResult_ov000_0215ccbc(actionRunner->pBattle_10_,actionResult,target,-healedAmount,currHP,currMP,resultFlags.unknown1_0_,var11);
    return actionResult;
}
