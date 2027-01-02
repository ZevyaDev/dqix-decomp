#include <globaldefs.h>
#include "Resource/ActionDataTables.h"
#include "std_library_functions.h"
struct Struct_ov000_021537b8_5 { char unknown_0_[0x2e]; short unknown_2e_; };
struct GameObject { char unknown_0_[0x138]; Struct_ov000_021537b8_5* unknown_138_; char unknown_13c_[0x17c - 0x13c]; unsigned char unknown_17c_; char unknown_17d_[2]; unsigned char hasNewRageTarget_17f_; unsigned char unknown_180_; };
class GameState {public: static GameState* GetInstance();GameObject* GetCombatantByIndex(int);};
struct Struct_02010088;extern "C" int IsDead_02010088(Struct_02010088*);
extern "C" int HasLeftBattle_ov000_02153c0c(GameObject*);
extern "C" GameObject* GetEnemyByIndex_0200fea4(GameState*,int);
extern "C" int GetUnwinnableBattleKind_ov000_0215fc60(char*);
struct Struct_ov000_021537b8_4 {char unknown_0_[8];unsigned int mpCost_8_0_:8,unknown_9_0_:2,unknown_9_2_:22;char unknown_c_[8];unsigned int unknown_14_0_:28,targetScope_17_4_:4;unsigned int unknown_18_0_:5,effectType_18_5_:7,unknown_19_4_:20;unsigned int unknown_1c_0_:14,pickMode_1d_6_:5,unknown_1e_3_:13;};
extern "C" Struct_ov000_021537b8_4* FindActionData_02079e2c(char*,int);extern "C" int GetEnemyActionChoiceTiming_ov000_02159d94(void*, int);
struct Random;extern "C" int GetTargetPickCount_ov000_0215fbe0(Random*,int);int NextRandomMax(Random*,int);
struct Entry { char unknown_0_[0x20]; short unknown_20_; };
struct Struct_ov000_0215440c_3 { short unknown_0_; char unknown_2_[7]; unsigned char unknown_9_; char unknown_a_[6]; Entry* unknown_10_; };
struct BattleAction_ov000_0215440c_2;struct Struct_ov000_0215440c_4 { char unknown_0_[0x20]; unsigned short combatantIndex_20_; };extern "C" Struct_ov000_0215440c_4* GetActionActor_ov000_02160094(BattleAction_ov000_0215440c_2*,int);
struct BattleAction_ov000_0215440c;struct Struct_ov000_0215440c_5 { char unknown_0_[0xe]; short combatantIndex_e_; };extern "C" Struct_ov000_0215440c_5* GetActionTarget_ov000_021600f8(BattleAction_ov000_0215440c*,int);
struct Struct_ov000_0215440c_6 { unsigned char unknown_0_; unsigned char unknown_1_0_:4,unknown_1_4_:2,unknown_1_6_:2; char unknown_2_[4]; unsigned char unknown_6_[8]; unsigned char unknown_e_0_:4,unknown_e_4_:4; char unknown_f_[0x18-0xf]; };
struct Struct_ov000_02182ae4 { short combatantIndices_0_[8]; };
extern "C" {extern const Struct_ov000_02182ae4 gInitialCombatantIndices_ov000_02182c84;extern const Struct_ov000_02182ae4 gInitialEnemyGroupCombatantIndices_ov000_02182b64;extern const Struct_ov000_02182ae4 gInitialPickedTargetIndices_ov000_02182ae4;
int CollectEnemyGroupCombatantIndices_ov000_02153e78(Random*,short*,int,int,int);int CollectEnemyCombatantIndices_ov000_0215eb1c(Random*,short*,int,int);int CollectPartyCombatantIndices_ov000_0215e9fc(Random*,short*,int,int);int CollectEnemyActionTargets_ov000_02154a04(Random*,int,int,short*);}
inline int inline_ov000_0215440c(Entry* arg0){return arg0->unknown_20_;}
inline int inline_ov000_0215440c(Struct_ov000_021537b8_5* arg0){return arg0->unknown_2e_;}
inline int inline_ov000_0215440c(Struct_ov000_0215440c_5* arg0){return arg0->combatantIndex_e_;}
inline int inline_ov000_0215440c(Struct_ov000_02182ae4* arg0,int arg1){return arg0->combatantIndices_0_[arg1];}
inline GameObject* inline_ov000_0215440c_2(int arg0){return GetEnemyByIndex_0200fea4(GameState::GetInstance(),arg0);}
inline GameObject* inline_ov000_021537b8_2(int arg0){return GameState::GetInstance()->GetCombatantByIndex(arg0);}
// USA: CollectPlannedEnemyActionTargets_ov000_0215440c
extern "C" ARM int CollectPlannedEnemyActionTargets_ov000_0215440c(Random* battle,Struct_ov000_0215440c_3* plannedAction,short* targetIndices){
 ActionTables_02108e10* actionTables = GetActionTables_020797dc();
 if(GetUnwinnableBattleKind_ov000_0215fc60((char*)battle)){
  Struct_ov000_0215440c_4* actionActor=GetActionActor_ov000_02160094((BattleAction_ov000_0215440c_2*)plannedAction,0);
  if(actionActor){int isEnemyActor=(actionActor->combatantIndex_20_>=0xc0&&actionActor->combatantIndex_20_<=0xc7)?1:0;if(isEnemyActor){targetIndices[0]=0;return 1;}}
 }
 Struct_ov000_021537b8_4* actionData=FindActionData_02079e2c((char*)actionTables,plannedAction->unknown_0_);if(!actionData)return 0;
 int count=0;
 GameObject* actor=inline_ov000_0215440c_2(inline_ov000_0215440c(plannedAction->unknown_10_));if(!actor)return count;
 int isPlanIgnored=0;
 if(GetEnemyActionChoiceTiming_ov000_02159d94(battle, inline_ov000_0215440c(plannedAction->unknown_10_))!=2){
  if(actor->hasNewRageTarget_17f_){
   if((actionData->targetScope_17_4_==2||actionData->targetScope_17_4_==5)&&actionData->unknown_9_0_==1){
    GameObject* rageTarget=inline_ov000_021537b8_2(inline_ov000_0215440c(actor->unknown_138_));
    if(rageTarget&&!IsDead_02010088((Struct_02010088*)rageTarget)&&!HasLeftBattle_ov000_02153c0c(rageTarget)){targetIndices[0]=inline_ov000_0215440c(actor->unknown_138_);count++;isPlanIgnored=1;}
   }
  }else if(actor->unknown_180_)isPlanIgnored=1;
 }
 if(!isPlanIgnored){
  if(actionData->targetScope_17_4_==4||actionData->targetScope_17_4_==3){
   Struct_ov000_02182ae4 combatantIndices=gInitialCombatantIndices_ov000_02182c84;short* combatantIndexList=combatantIndices.combatantIndices_0_;int groupIndex=actor->unknown_17c_;short combatantCount=0;
   if(actionData->unknown_9_0_==2){
    if(plannedAction->unknown_9_){
     Struct_ov000_0215440c_5* firstTarget=GetActionTarget_ov000_021600f8((BattleAction_ov000_0215440c*)plannedAction,0);
     if(firstTarget){GameObject* firstTargetEnemy=inline_ov000_0215440c_2(inline_ov000_0215440c(firstTarget));if(firstTargetEnemy)groupIndex=firstTargetEnemy->unknown_17c_;}
    }
    if(actionData->targetScope_17_4_==4)combatantCount=CollectEnemyGroupCombatantIndices_ov000_02153e78(battle,combatantIndices.combatantIndices_0_,8,groupIndex,0);
    else if(actionData->targetScope_17_4_==3)combatantCount=CollectEnemyCombatantIndices_ov000_0215eb1c(battle,combatantIndices.combatantIndices_0_,8,0);
   }else if(actionData->unknown_9_0_==1){
    combatantCount=CollectPartyCombatantIndices_ov000_0215e9fc(battle,combatantIndexList,8,0);
   }
   if(actionData->effectType_18_5_==0x21){
    Struct_ov000_0215440c_6* enemyGroups=(Struct_ov000_0215440c_6*)((char*)battle+0x81b0);int aliveEnemyCount=0;int enemyCount=0;
    for(int i=0;i<enemyGroups->unknown_1_4_;i++){aliveEnemyCount+=enemyGroups[i].unknown_e_4_;Struct_ov000_02182ae4 groupEnemyIndices=gInitialEnemyGroupCombatantIndices_ov000_02182b64;enemyCount+=CollectEnemyGroupCombatantIndices_ov000_02153e78(battle,groupEnemyIndices.combatantIndices_0_,8,i,0);}
    if(aliveEnemyCount>=5){memcpy(targetIndices,&combatantIndices,sizeof(combatantIndices));return combatantCount;}
    if(enemyCount>5)enemyCount=5;
    count=0;int revivableCount=enemyCount-aliveEnemyCount;
    for(int i=0;i<enemyGroups->unknown_1_4_;i++){
     for(int j=0;j<enemyGroups[i].unknown_e_0_;j++){
      int enemyIndex=enemyGroups[i].unknown_6_[j]+0xc0;
      GameObject* enemy=GameState::GetInstance()->GetCombatantByIndex((short)enemyIndex);
      if(!enemy)continue;
      if(HasLeftBattle_ov000_02153c0c(enemy))continue;
      if(IsDead_02010088((Struct_02010088*)enemy)){if(revivableCount>0){targetIndices[count]=enemyIndex;count++;revivableCount--;}}
      else{targetIndices[count]=enemyIndex;count++;}
      if(count>=5)break;
     }
    }
   }else{
    for(long i=0;i<combatantCount;i++){
     short combatantIndex=combatantIndexList[i];
     GameState* gameState=GameState::GetInstance();
     GameObject* combatant=gameState->GetCombatantByIndex(combatantIndex);
     if(actionData->effectType_18_5_==0x12||actionData->effectType_18_5_==0x21||(!IsDead_02010088((Struct_02010088*)combatant)&&!HasLeftBattle_ov000_02153c0c(combatant))){targetIndices[count]=combatantIndexList[i];count++;}
    }
   }
  }else{
   for(int i=0;i<plannedAction->unknown_9_;i++){
    Struct_ov000_0215440c_5* plannedTarget=GetActionTarget_ov000_021600f8((BattleAction_ov000_0215440c*)plannedAction,i);
    GameObject* targetCombatant=inline_ov000_021537b8_2(inline_ov000_0215440c(plannedTarget));
    if(!targetCombatant)continue;
    if(actionData->effectType_18_5_==0x12||actionData->effectType_18_5_==0x21||(!IsDead_02010088((Struct_02010088*)targetCombatant)&&!HasLeftBattle_ov000_02153c0c(targetCombatant))){targetIndices[count]=inline_ov000_0215440c(plannedTarget);count++;}
   }
  }
 }
 if(count>0){
  Struct_ov000_02182ae4 picks=gInitialPickedTargetIndices_ov000_02182ae4;short* pickList=picks.combatantIndices_0_;
  int pickCount=GetTargetPickCount_ov000_0215fbe0(battle,(signed char)actionData->pickMode_1d_6_);
  if(pickCount>0){for(int i=0;i<pickCount;i++){pickList[i]=targetIndices[NextRandomMax(battle,count)];}memset(targetIndices,0,count*2);memcpy(targetIndices,picks.combatantIndices_0_,pickCount*2);count=pickCount;}
  return count;
 }
 return CollectEnemyActionTargets_ov000_02154a04(battle,(unsigned short)inline_ov000_0215440c(plannedAction->unknown_10_),(unsigned short)plannedAction->unknown_0_,targetIndices);
}
