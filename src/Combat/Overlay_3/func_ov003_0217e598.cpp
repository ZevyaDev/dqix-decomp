#include <globaldefs.h>

extern "C" void CopyBankWindowsToVRAM_ov003_021685a8(void);

// USA: CopyBankTaskToVRAM_ov003_0217e598
extern "C" ARM void CopyBankTaskToVRAM_ov003_0217e598(int* task) {
    if (task[8] != 0) {
        CopyBankWindowsToVRAM_ov003_021685a8();
    }
}
