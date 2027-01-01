#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"

extern "C" void* GetCompanionByIndex_0200ff58(GameState*,int);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState*);
extern "C" int GetEnemyTargetGroupIndex_ov000_021761c8(char*,int);
extern "C" int GetEnemyTargetCombatantIndex_ov000_021761ec(char*,int);
extern "C" void func_ov017_021c6a9c(unsigned short, int, int, unsigned char, unsigned char, signed char);
struct Struct_ov000_02175be4 {
    char unknown_0_[0x1d]; signed char enemyTargetSlot_1d_; char unknown_1e_[8]; unsigned short actionId_26_;
    char unknown_28_[6]; signed char targetMemberIndex_2e_;
};
struct Struct_ov000_02175be4_2 {
    unsigned short savedActionIds_0_[4]; signed char savedEnemyTargetSlots_8_[4],savedTargetMemberIndices_c_[4];
    char unknown_10_[0xb]; signed char ownerObjectIndex_1b_; char unknown_1c_[8]; unsigned short fieldMonsterId_24_;
};
struct Struct_ov000_02175be4_3 { unsigned short actionId_0_; unsigned char playerIndices_2_[4],playerCount_6_,unknown_7_; };
struct Struct_ov000_021833a8 { short enemyTargetSlots_0_[4]; };
extern "C" {
Struct_ov000_02175be4* FindPartyMemberPanel_ov000_02161318(void*,int);
void RefreshPartyMemberPanelCommandText_ov000_02170db0(Struct_ov000_02175be4*);
int rand();
extern const Struct_ov000_021833a8 gInitialPanelTargetIndices_ov000_021833a8;
}

static inline short GetPanelActionId_ov000_02175be4(Struct_ov000_02175be4* panel) { return (short)panel->actionId_26_; }

// USA: DecideCoOpDeGraceAction_ov000_02175be4
extern "C" ARM void DecideCoOpDeGraceAction_ov000_02175be4(Struct_ov000_02175be4_2* battleUI) {
    GameState* gameState = GameState::GetInstance();
    for (signed char i=0;i<4;i++) {
        if (!GetCompanionByIndex_0200ff58(gameState,i)) FindPartyMemberPanel_ov000_02161318(battleUI,i);
    }
    if (battleUI->ownerObjectIndex_1b_ != GetProtagonistObjectIndex_020100a8(gameState)) return;
    unsigned char playerCount = 0;
    short playerActionIds[4] = {0};
    Struct_ov000_021833a8 playerEnemyTargetSlots(gInitialPanelTargetIndices_ov000_021833a8);
    for (signed char i=0;i<4;i++) {
        if (!GetCompanionByIndex_0200ff58(gameState,i)) {
            Struct_ov000_02175be4* playerPanel = FindPartyMemberPanel_ov000_02161318(battleUI,i);
            if (playerPanel) {
                playerActionIds[playerCount] = playerPanel->actionId_26_;
                playerEnemyTargetSlots.enemyTargetSlots_0_[playerCount] = playerPanel->enemyTargetSlot_1d_;
                playerCount++;
            }
        }
    }
    Struct_ov000_02175be4_3 actionTallies[4];
    int candidateTargetSlots[4];
    memset(actionTallies,0,sizeof(actionTallies));
    int tallyCount=0;
    short* actionIdEntry=playerActionIds;
    for (int i=0;i<playerCount;actionIdEntry++,i++) {
        Struct_ov000_02175be4_3* tally;
        int isNewAction,j;
        int actionId=*actionIdEntry;
        if (actionId>=0) {
            tally=actionTallies;
            isNewAction=1;
            for (j=0;j<tallyCount;tally++,j++) {
                if (tally->actionId_0_==actionId) {isNewAction=0;break;}
            }
            tally->actionId_0_=actionId;
            if (isNewAction) tallyCount++;
            tally->playerIndices_2_[tally->playerCount_6_]=i;
            tally->playerCount_6_++;
        }
    }
    Struct_ov000_02175be4_3* tallyEntry;
    int chosenActionId=-1;
    Struct_ov000_02175be4_3* chosenTally=0;
    int highestPlayerCount=0;
    tallyEntry=actionTallies;
    for (int i=0;i<tallyCount;tallyEntry++,i++) {
        if (highestPlayerCount<tallyEntry->playerCount_6_) {
            highestPlayerCount=tallyEntry->playerCount_6_;
            chosenTally=tallyEntry;
            chosenActionId=(short)tallyEntry->actionId_0_;
        } else if (highestPlayerCount==tallyEntry->playerCount_6_) chosenActionId=-1;
    }
    if (chosenActionId==-1) chosenActionId=0;
    short chosenEnemyTargetSlot=0;
    if (chosenActionId && chosenTally) {
        int candidateCount=0;
        for (int i=0;i<chosenTally->playerCount_6_;i++) {
            unsigned int playerIndex=((unsigned char*)chosenTally+i)[2];
            if (playerIndex<4) { candidateTargetSlots[candidateCount]=playerEnemyTargetSlots.enemyTargetSlots_0_[playerIndex]; candidateCount++; }
        }
        if (candidateCount>0) chosenEnemyTargetSlot=candidateTargetSlots[rand()%candidateCount];
    }
    if (chosenEnemyTargetSlot==-1) chosenEnemyTargetSlot=playerEnemyTargetSlots.enemyTargetSlots_0_[0];
    if (!chosenActionId) {
        for (unsigned char i=0;i<4;i++) {
            Struct_ov000_02175be4* restoredPanel=FindPartyMemberPanel_ov000_02161318(battleUI,i);
            if (restoredPanel) {
                restoredPanel->actionId_26_=battleUI->savedActionIds_0_[i];
                restoredPanel->enemyTargetSlot_1d_=battleUI->savedEnemyTargetSlots_8_[i];
                restoredPanel->targetMemberIndex_2e_=battleUI->savedTargetMemberIndices_c_[i];
                RefreshPartyMemberPanelCommandText_ov000_02170db0(restoredPanel);
            }
        }
    } else {
        for (unsigned char i=0;i<4;i++) {
            Struct_ov000_02175be4* assignedPanel=FindPartyMemberPanel_ov000_02161318(battleUI,i);
            if (assignedPanel) {
                assignedPanel->actionId_26_=(unsigned short)chosenActionId;
                assignedPanel->enemyTargetSlot_1d_=(signed char)chosenEnemyTargetSlot;
                assignedPanel->targetMemberIndex_2e_=-1;
                RefreshPartyMemberPanelCommandText_ov000_02170db0(assignedPanel);
            }
        }
    }
    for (signed char i=0;i<4;i++) {
        Struct_ov000_02175be4* panel=FindPartyMemberPanel_ov000_02161318(battleUI,i);
        if (panel) {
            unsigned char enemyTargetGroupIndex=GetEnemyTargetGroupIndex_ov000_021761c8((char*)battleUI,panel->enemyTargetSlot_1d_);
            unsigned char enemyTargetCombatantIndex=GetEnemyTargetCombatantIndex_ov000_021761ec((char*)battleUI,panel->enemyTargetSlot_1d_);
            func_ov017_021c6a9c(battleUI->fieldMonsterId_24_, i, (unsigned short)GetPanelActionId_ov000_02175be4(panel), enemyTargetGroupIndex, enemyTargetCombatantIndex, panel->targetMemberIndex_2e_);
        }
    }
}
