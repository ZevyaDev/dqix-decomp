#include <globaldefs.h>

extern "C" void DrawChoiceList_0205c96c(void* choiceList, int arg1);

// USA: DrawStarflightStopMenuTask2D_ov017_021a9248
extern "C" ARM void DrawStarflightStopMenuTask2D_ov017_021a9248(void* task) {
    DrawChoiceList_0205c96c((char*)task + 0x2c, 0);
}
