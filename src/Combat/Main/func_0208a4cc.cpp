#include <globaldefs.h>

extern "C" int ChooseWeightedEnemyAction_0208a370(void* actionChooser, int weightRow, int actorIndex, int* targetCount, int targetIndices);

// USA: ChooseDescendingWeightedEnemyAction_0208a4cc
extern "C" ARM int ChooseDescendingWeightedEnemyAction_0208a4cc(void* actionChooser, int actorIndex, int* targetCount, int targetIndices) {
    return ChooseWeightedEnemyAction_0208a370(actionChooser, 1, actorIndex, targetCount, targetIndices);
}
