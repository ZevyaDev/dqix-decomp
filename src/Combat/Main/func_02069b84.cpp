#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ApplyUkeyameTag_02069b84
extern "C" ARM int ApplyUkeyameTag_02069b84(void** output) {
    void* destination = *output;
    unsigned short code = 0xff08;
    memcpy(destination, &code, 2);
    return 2;
}
