#include <globaldefs.h>
extern "C" void* VectorizedInvertedMemcpy(void *dst, void *src, int n);
extern char gPackedWifiCredentials_ov031_0224e6ac[0xe];
// USA: func_ov031_0221b140
extern "C" ARM void* func_ov031_0221b140(void *arg0) {
    return VectorizedInvertedMemcpy(arg0, gPackedWifiCredentials_ov031_0224e6ac, 0xe);
}
