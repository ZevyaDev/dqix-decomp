#include <globaldefs.h>

extern "C" int ChooseWeightedEnemyAction_0208a370(void* actionChooser, int weightRow, int actorIndex, int* targetCount, int targetIndices);

// USA: func_0208a4ac
extern "C" ARM int func_0208a4ac(void* arg0, int arg1, int* arg2, int arg3) {
    return ChooseWeightedEnemyAction_0208a370(arg0, 0, arg1, arg2, arg3);
}
