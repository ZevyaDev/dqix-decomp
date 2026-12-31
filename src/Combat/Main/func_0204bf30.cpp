#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ClearBMDJCollision_0204bf30
extern "C" ARM void* ClearBMDJCollision_0204bf30(void* collision) {
    return memset(collision, 0, 0x4c);
}
