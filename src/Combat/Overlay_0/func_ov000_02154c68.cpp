#include <globaldefs.h>
#include "Resource/ActionDataTables.h"
struct GameObject { char unknown_0_[0x17c]; unsigned char unknown_17c_; };
class GameState {public: static GameState* GetInstance();GameObject* GetCombatantByIndex(int);};
struct Struct_02010088;extern "C" int IsDead_02010088(Struct_02010088*);
extern "C" int HasLeftBattle_ov000_02153c0c(GameObject*);
extern "C" GameObject* GetEnemyByIndex_0200fea4(GameState*,int);

struct Random;int NextRandomMax(Random*,int);
struct Struct_ov000_0215440c_3 { int unknown_0_[2]; unsigned int unknown_8_0_:8,targetSide_9_0_:2,unknown_9_2_:22;int unknown_c_[2];unsigned int unknown_14_0_:28,unknown_17_4_:4;int unknown_18_;unsigned int unknown_1c_0_:14,pickMode_1d_6_:5,unknown_1e_3_:13; };
struct Struct_ov000_02182ae4 { short combatantIndices_0_[8]; };
extern "C" { extern const Struct_ov000_02182ae4 gInitialCandidateCombatantIndices_ov000_02182b34;int CollectPartyCombatantIndices_ov000_0215e9fc(Random*,short*,int,int);int CollectEnemyGroupCombatantIndices_ov000_02153e78(Random*,short*,int,int,int);int CollectEnemyCombatantIndices_ov000_0215eb1c(Random*,short*,int,int); }
#define IsParty(n) ((n)>=0 && (n)<=3 ? 1 : 0)
// USA: ReplaceUnavailablePickedTargetIndex_ov000_02154c68
extern "C" ARM int ReplaceUnavailablePickedTargetIndex_ov000_02154c68(Random* battle,int targetIndex,Struct_ov000_0215440c_3* actionData){
 if(!actionData)return -1;
 GameState* gameState=GameState::GetInstance();GetActionTables_020797dc();
 GameObject* target=GameState::GetInstance()->GetCombatantByIndex(targetIndex);
 if(target&&!IsDead_02010088((Struct_02010088*)target)&&!HasLeftBattle_ov000_02153c0c(target))return targetIndex;
 switch(actionData->pickMode_1d_6_){case 3:case 4:case 5:case 7:case 8:case 11:break;default:return targetIndex;}
 int targetSide=actionData->targetSide_9_0_;int targetScope=actionData->unknown_17_4_;int groupIndex=0;
 if(!IsParty(targetIndex)){target=GetEnemyByIndex_0200fea4(gameState,targetIndex);if(!target)return targetIndex;groupIndex=target->unknown_17c_;}
 Struct_ov000_02182ae4 candidateIndices(gInitialCandidateCombatantIndices_ov000_02182b34);int candidateCount;
 if(targetSide==1){
  if(targetScope==4){if(IsParty(targetIndex))candidateCount=CollectPartyCombatantIndices_ov000_0215e9fc(battle,candidateIndices.combatantIndices_0_,8,1);else candidateCount=CollectEnemyGroupCombatantIndices_ov000_02153e78(battle,candidateIndices.combatantIndices_0_,8,groupIndex,1);}
  else if(targetScope==3){if(IsParty(targetIndex))candidateCount=CollectPartyCombatantIndices_ov000_0215e9fc(battle,candidateIndices.combatantIndices_0_,8,1);else candidateCount=CollectEnemyCombatantIndices_ov000_0215eb1c(battle,candidateIndices.combatantIndices_0_,8,1);}
  else return targetIndex;
 }else if(targetSide==2){
  if(targetScope==4){if(IsParty(targetIndex))candidateCount=CollectPartyCombatantIndices_ov000_0215e9fc(battle,candidateIndices.combatantIndices_0_,8,1);else candidateCount=CollectEnemyGroupCombatantIndices_ov000_02153e78(battle,candidateIndices.combatantIndices_0_,8,groupIndex,1);}
  else if(targetScope==3){if(IsParty(targetIndex))candidateCount=CollectPartyCombatantIndices_ov000_0215e9fc(battle,candidateIndices.combatantIndices_0_,8,1);else candidateCount=CollectEnemyCombatantIndices_ov000_0215eb1c(battle,candidateIndices.combatantIndices_0_,8,1);}
  else return targetIndex;
 }else return targetIndex;
 if(candidateCount>0)targetIndex=candidateIndices.combatantIndices_0_[NextRandomMax(battle,candidateCount)];return targetIndex;
}
