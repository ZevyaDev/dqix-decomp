#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_02069efc { void* pOutput_0_; };

// USA: ApplyNoTag_02069efc
extern "C" ARM int ApplyNoTag_02069efc(struct Struct_02069efc* output) {
    void* destination = output->pOutput_0_;
    unsigned short code = 0xff15;
    memcpy(destination, &code, 2);
    return 2;
}
