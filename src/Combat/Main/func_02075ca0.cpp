#include <globaldefs.h>

extern "C" int IsCardReadManagerIdle_020d0840(void);

// USA: IsCardReadManagerIdle_02075ca0
extern "C" ARM int IsCardReadManagerIdle_02075ca0(void) {
    return IsCardReadManagerIdle_020d0840() != 0;
}
