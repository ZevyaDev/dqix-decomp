#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"
extern "C" void* GetParty_02010828(GameState*);
struct Party_02048150;
extern "C" int IsInParty_02086ef0(Party_02048150*, int);
extern "C" void IncrementQuestBattleCounter_ov000_0215a8d4(unsigned char*, int);
extern "C" int CanRaiseTension_020881c4(unsigned char*);
extern "C" int CanReachSuperHighTension_0208810c(unsigned char*);
extern "C" void SetTension_02088220(void*, int);
extern "C" int RaiseTension_02088208(void*, int);
extern "C" void SetSuperHighTension_02088150(void*);
extern "C" int SelectTensionMessage_ov024_021e8c48(void*, signed char);
extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int,int,int);
extern "C" void* GetNextActionResult_ov000_0215e958(void*);
extern "C" void AddActionResultMessage_ov000_0215a88c(void*,void*,int);
extern "C" void AppendTargetResult_ov000_0215ffc4(void*,void*,int);
extern "C" void SetActionResultFlag_ov000_02159eac(void*,unsigned long long*,int);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void*,void*,GameObject*,short,unsigned long long,unsigned char);
extern "C" void QueueSuperHighTensionOrCoupDeGraceAction_ov000_0215af54(void*,int,int);
struct Struct_ov024_021dc93c {char unknown_0_[0x1c];unsigned char unknown_1c_0_:7;unsigned char isCriticalHit_1c_7_:1;};
struct Struct_ov024_021dc93c_2 {char unknown_0_[0xc];Struct_ov024_021dc93c* pTarget_c_;void* pBattle_10_;char unknown_14_[0x71-0x14];unsigned char unknown_71_;char unknown_72_[2];unsigned char unknown_74_;};
struct Struct_ov024_021dc93c_3 {unsigned int id_0_0_:12;unsigned int unknown_1_4_:20;};
struct Struct_ov024_021dc93c_4 {unsigned int unknown_0_0_:10;unsigned int secondMessageId_1_2_:10;unsigned int thirdMessageId_2_4_:10;unsigned int unknown_3_6_:2;};
struct Struct_ov024_021dc93c_5 {char unknown_0_[4];Struct_ov024_021dc93c_3 idWord_4_;char unknown_8_[0x1c];Struct_ov024_021dc93c_4 resultMessageIds_24_;char unknown_28_[8];short stages_30_;};
struct Struct_ov024_021dc93c_6 {char unknown_0_[0x24];unsigned char tensionStage_24_;};
static inline void* inline_ov024_021dc93c(Struct_ov024_021dc93c_2* arg0){ SDK_NULL_ASSERT(arg0); return arg0->pBattle_10_; }
static inline int inline_ov000_02156cc4_2(int arg0){ return arg0>=0 && arg0<=3; }
// USA: ApplyTensionEffect_ov024_021dc93c
extern "C" ARM void* ApplyTensionEffect_ov024_021dc93c(Struct_ov024_021dc93c_2* actionRunner,short actorIndex,int targetIndex,Struct_ov024_021dc93c_5* actionData,int amount,int arg5,unsigned char arg6){
 GameObject* target=GetCombatantByID((int)actionRunner->pBattle_10_,targetIndex);
 if(!target)return 0;
 int var1=0;
 int var2=0;
 int messageId;
 unsigned long long resultFlags=0;
 unsigned short actionId=actionData->idWord_4_.id_0_0_;
 if(arg6){
  if(actionId==0x151 || actionId==0x152){
   if(actionId==0x151){
    if(CanRaiseTension_020881c4((unsigned char*)target->currentStats_))var2=1;
   }else if(actionId==0x152){
    if(CanReachSuperHighTension_0208810c((unsigned char*)target->currentStats_))var2=1;
   }
   int tensionStage;
   int requestedTensionStage=actionData->stages_30_;
   tensionStage=((Struct_ov024_021dc93c_6*)target->currentStats_)->tensionStage_24_;
   if(tensionStage>=requestedTensionStage)var2=0;
   if(var2){
    void* setTensionResult=GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
    if(!setTensionResult)return 0;
    SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_,setTensionResult,target,tensionStage,resultFlags,actionRunner->pTarget_c_->isCriticalHit_1c_7_!=0);
    AppendTargetResult_ov000_0215ffc4(actionRunner->pTarget_c_,setTensionResult,0);
    ++*((unsigned char*)actionRunner->pBattle_10_+0x8e02);
    AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_,setTensionResult,0x152);
    if(tensionStage<requestedTensionStage){
     messageId=0;
     while(tensionStage<3){
      ++tensionStage;
      switch(tensionStage){case 1:messageId=0x31;break;case 2:messageId=0x32;break;case 3:messageId=0x33;break;}
      resultFlags=0;
      SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_,&resultFlags,0x23);
      void* tensionStageResult=GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
      if(!tensionStageResult)return 0;
      SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_,tensionStageResult,target,tensionStage,resultFlags,actionRunner->pTarget_c_->isCriticalHit_1c_7_!=0);
      AppendTargetResult_ov000_0215ffc4(actionRunner->pTarget_c_,tensionStageResult,0);
      ++*((unsigned char*)actionRunner->pBattle_10_+0x8e02);
      actionRunner->unknown_74_=1;
      AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_,tensionStageResult,messageId);
     }
     if(requestedTensionStage>=4){
      setTensionResult=GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
      if(!setTensionResult)return 0;
      SetSuperHighTension_02088150(target->currentStats_);
      AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_,setTensionResult,0x34);
      SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_,&resultFlags,7);
      SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_,setTensionResult,target,tensionStage,resultFlags,actionRunner->pTarget_c_->isCriticalHit_1c_7_!=0);
      AppendTargetResult_ov000_0215ffc4(actionRunner->pTarget_c_,setTensionResult,0);
      ++*((unsigned char*)actionRunner->pBattle_10_+0x8e02);
      actionRunner->unknown_74_=1;
      AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_,setTensionResult,messageId);
      QueueSuperHighTensionOrCoupDeGraceAction_ov000_0215af54(actionRunner->pBattle_10_,targetIndex,0);
     }else{
      SetTension_02088220(target->currentStats_, requestedTensionStage);
     }
    }
   }
  }else if(CanRaiseTension_020881c4((unsigned char*)target->currentStats_)){
   int remainingStages=actionData->stages_30_;
   int uncappedTensionStage=((Struct_ov024_021dc93c_6*)target->currentStats_)->tensionStage_24_+remainingStages;
   if(uncappedTensionStage>4)remainingStages-=uncappedTensionStage-4;
   for(;remainingStages>0;remainingStages--){
    int raisedTensionStage=RaiseTension_02088208(target->currentStats_, (int)inline_ov024_021dc93c(actionRunner));
    resultFlags=0;
    messageId=SelectTensionMessage_ov024_021e8c48(actionRunner, raisedTensionStage);
    void* raiseTensionResult=GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
    if(!raiseTensionResult)return 0;
    if(raisedTensionStage>0){
     SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_,&resultFlags,0x23);
     if(raisedTensionStage==4){
      SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_,&resultFlags,7);
      QueueSuperHighTensionOrCoupDeGraceAction_ov000_0215af54(actionRunner->pBattle_10_,targetIndex,0);
      void* party=GetParty_02010828(GameState::GetInstance());
      if(IsInParty_02086ef0((Party_02048150*)party, actorIndex) && actionId==0xa8)
       IncrementQuestBattleCounter_ov000_0215a8d4((unsigned char*)actionRunner->pBattle_10_, 3);
     }
    }else{
     resultFlags=0;
     raisedTensionStage=0;
    }
    SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_,raiseTensionResult,target,raisedTensionStage,resultFlags,actionRunner->pTarget_c_->isCriticalHit_1c_7_!=0);
    AppendTargetResult_ov000_0215ffc4(actionRunner->pTarget_c_,raiseTensionResult,0);
    ++*((unsigned char*)actionRunner->pBattle_10_+0x8e02);
    actionRunner->unknown_74_=1;
    AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_,raiseTensionResult,messageId);
   }
   var1=1;
  }else{
   void* cannotRaiseResult=GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
   if(!cannotRaiseResult)return 0;
   SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_,cannotRaiseResult,target,0,0,actionRunner->pTarget_c_->isCriticalHit_1c_7_!=0);
   AppendTargetResult_ov000_0215ffc4(actionRunner->pTarget_c_,cannotRaiseResult,0);
   ++*((unsigned char*)actionRunner->pBattle_10_+0x8e02);
   actionRunner->unknown_74_=1;
   AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_,cannotRaiseResult,SelectPartyOrEnemyMessage_ov024_021da644(targetIndex,actionData->resultMessageIds_24_.secondMessageId_1_2_,actionData->resultMessageIds_24_.thirdMessageId_2_4_));
  }
 }
 if(inline_ov000_02156cc4_2(targetIndex) && var1)actionRunner->unknown_71_=1;
 return 0;
}
