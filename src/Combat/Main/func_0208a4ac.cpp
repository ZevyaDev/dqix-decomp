#include <globaldefs.h>

extern "C" int ChooseWeightedEnemyAction_0208a370(void* actionChooser, int weightRow, int actorIndex, int* targetCount, int targetIndices);

// USA: ChooseEvenlyWeightedEnemyAction_0208a4ac
extern "C" ARM int ChooseEvenlyWeightedEnemyAction_0208a4ac(void* actionChooser, int actorIndex, int* targetCount, int targetIndices) {
    return ChooseWeightedEnemyAction_0208a370(actionChooser, 0, actorIndex, targetCount, targetIndices);
}
