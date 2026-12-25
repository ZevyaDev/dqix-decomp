#include <globaldefs.h>

extern "C" int func_020d0840(void);

// USA: IsCardReadManagerIdle_02075ca0
extern "C" ARM int IsCardReadManagerIdle_02075ca0(void) {
    return func_020d0840() != 0;
}
