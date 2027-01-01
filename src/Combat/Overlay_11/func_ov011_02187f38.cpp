#include <globaldefs.h>

extern "C" void SetMainScreenOnTop_ov011_02187f4c(int isOnTop);

// USA: PutMainScreenOnTop_ov011_02187f38
extern "C" ARM int PutMainScreenOnTop_ov011_02187f38(void) {
    SetMainScreenOnTop_ov011_02187f4c(1);
    return 1;
}
