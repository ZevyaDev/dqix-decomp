#include <globaldefs.h>

extern "C" void DrawChoiceList_0205c96c(void* choiceList, int arg1);

// USA: DrawStarflightPromptTask2D_ov017_021a7998
extern "C" ARM void DrawStarflightPromptTask2D_ov017_021a7998(void* task) {
    DrawChoiceList_0205c96c((char*)task + 0x24, 0);
}
