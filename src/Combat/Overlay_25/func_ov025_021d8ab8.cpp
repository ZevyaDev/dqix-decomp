#include <globaldefs.h>

extern "C" ARM void* __clear(void* arg0, int arg1);

struct BattleAction_ov000_0215440c_2;
struct ActionActor_ov000_02160094;
extern "C" ActionActor_ov000_02160094* GetActionActor_ov000_02160094(BattleAction_ov000_0215440c_2* action, int index);

struct BattleAction_ov000_0215440c;
struct ActionTarget_ov000_021600f8;
extern "C" ActionTarget_ov000_021600f8* GetActionTarget_ov000_021600f8(BattleAction_ov000_0215440c* action, int index);

extern "C" void DisplayActionResult_ov025_021d8c30(void* battleScene, void* action, int entryKind, int listOrder, int entryIndex, int resultIndex, int isReplay);

// USA: DisplayActionEntryResults_ov025_021d8ab8
extern "C" ARM void DisplayActionEntryResults_ov025_021d8ab8(void* battleScene, void* action, int entryKind, int listOrder, int entryIndex) {
    int resultCountBuffer[6];
    __clear(resultCountBuffer, 0x18);
    int* resultCounts = resultCountBuffer;

    if (entryKind == 0) {
        ActionActor_ov000_02160094* actor = GetActionActor_ov000_02160094((BattleAction_ov000_0215440c_2*)action, entryIndex);
        if (actor) {
            unsigned char* actorBytes = (unsigned char*)actor;
            resultCounts[0] = actorBytes[0x26];
            resultCounts[1] = actorBytes[0x28];
            resultCounts[2] = actorBytes[0x29];
            resultCounts[3] = actorBytes[0x2b];
            resultCounts[4] = actorBytes[0x2a];
            resultCounts[5] = actorBytes[0x27];
        }
    } else if ((unsigned int)(entryKind - 1) <= 2) {
        ActionTarget_ov000_021600f8* target = GetActionTarget_ov000_021600f8((BattleAction_ov000_0215440c*)action, entryIndex);
        if (target) {
            unsigned char* targetBytes = (unsigned char*)target;
            resultCounts[0] = targetBytes[0x18];
            resultCounts[1] = targetBytes[0x19];
            resultCounts[2] = targetBytes[0x1a];
        }
    }

    int i;
    if (listOrder == 6) {
        for (i = 0; i < 6; i++) {
            for (int j = 0; j < resultCounts[i]; j++) {
                DisplayActionResult_ov025_021d8c30(battleScene, action, entryKind, i, entryIndex, j, 0);
            }
        }
    } else {
        for (int j = 0; j < resultCounts[listOrder]; j++) {
            DisplayActionResult_ov025_021d8c30(battleScene, action, entryKind, listOrder, entryIndex, j, 0);
        }
    }
}
