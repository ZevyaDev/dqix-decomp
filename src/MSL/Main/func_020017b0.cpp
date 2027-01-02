#include <globaldefs.h>

// USA: func_020017b0
extern "C" ARM int labs(int value) {
    return value < 0 ? -value : value;
}
