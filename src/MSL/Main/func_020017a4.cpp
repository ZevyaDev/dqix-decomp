#include <globaldefs.h>

// USA: func_020017a4
extern "C" ARM int abs(int value) {
    return value < 0 ? -value : value;
}
