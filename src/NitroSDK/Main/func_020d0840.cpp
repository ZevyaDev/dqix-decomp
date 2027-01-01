#include <globaldefs.h>

int IsCardReadManagerIdle(void);

// USA: IsCardReadManagerIdle_020d0840
extern "C" ARM int IsCardReadManagerIdle_020d0840(void) {
    return IsCardReadManagerIdle();
}
