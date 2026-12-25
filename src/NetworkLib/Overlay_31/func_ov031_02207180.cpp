#include <globaldefs.h>

extern "C" void* FindSocketLink_ov031_0220713c(void*, void*);
extern void* gSocketList_ov031_0224e22c;

// USA: IsSocketInvalid_ov031_02207180
extern "C" ARM int IsSocketInvalid_ov031_02207180(void* socket) {
    if ((int)socket <= 0) goto ret1;
    if (FindSocketLink_ov031_0220713c(&gSocketList_ov031_0224e22c, socket) != 0) goto ret0;
ret1:
    return 1;
ret0:
    return 0;
}
