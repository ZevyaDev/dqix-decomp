#include <globaldefs.h>

#if defined(jpn)
#define RG(usa, jpn) (jpn)
#else
#define RG(usa, jpn) (usa)
#endif

// USA: RequestFieldMenuClose_ov002_02155024
extern "C" ARM void RequestFieldMenuClose_ov002_02155024(unsigned char* menu) {
    if (menu[0x2000 + RG(0x48f, 0x2bf)] == 0 && menu[0x2000 + RG(0x48e, 0x2be)] == 0) {
        menu[0x2000 + RG(0x48e, 0x2be)] = 1;
        menu = menu + 0x1000;
        *(int*)(menu + RG(0xbb8, 0xa80)) = RG(0x2a, 0x2d);
        *(int*)(menu + RG(0xbc0, 0xa88)) = 0;
    }
}
