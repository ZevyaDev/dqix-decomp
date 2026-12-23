#include <globaldefs.h>
extern "C" void* VectorizedInvertedMemcpy(void *arg0, void *arg1, int arg2);
extern char gPackedWifiCredentials_ov031_0224e6ac[0xe];
// USA: func_ov031_0221b140
extern "C" ARM void* func_ov031_0221b140(void *arg0) {
    return VectorizedInvertedMemcpy(arg0, gPackedWifiCredentials_ov031_0224e6ac, 0xe);
}
