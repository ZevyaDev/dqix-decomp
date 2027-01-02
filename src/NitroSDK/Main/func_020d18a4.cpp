#include <globaldefs.h>

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


extern "C" void func_020c9be0(void);
extern short gIsGBAHeaderAcknowledged_0211214c;

// USA: HandleGBAHeaderAcknowledgement_020d18a4
extern "C" ARM void HandleGBAHeaderAcknowledgement_020d18a4(int command, int argument) {
    if ((argument & 0x3f) == 1) {
        gIsGBAHeaderAcknowledged_0211214c = 1;
    } else {
        func_020c9be0();
    }
}
