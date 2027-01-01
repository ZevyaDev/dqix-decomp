#include <globaldefs.h>

extern "C" void DrawBank_ov003_02168560(void);

// USA: DrawBankTask2D_ov003_0217e580
extern "C" ARM void DrawBankTask2D_ov003_0217e580(int* task) {
    if (task[8] != 0) {
        DrawBank_ov003_02168560();
    }
}
