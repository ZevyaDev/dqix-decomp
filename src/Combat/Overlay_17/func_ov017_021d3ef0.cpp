#include <globaldefs.h>

extern "C" void ClearOpenedChestBits_02011408(void* gameState);

// USA: func_ov017_021d3ef0
extern "C" ARM void func_ov017_021d3ef0(int arg0, int arg1, void* arg2) {
    ClearOpenedChestBits_02011408(arg2);
}
