#include <globaldefs.h>

extern "C" void DrawChoiceList_0205c96c(void* choiceList, int arg1);

// USA: DrawTeleportTask2D_ov017_021adc30
extern "C" ARM void DrawTeleportTask2D_ov017_021adc30(void* task) {
    DrawChoiceList_0205c96c((char*)task + 0x44, 0);
}
