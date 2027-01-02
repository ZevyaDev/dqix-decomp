#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_02069dbc { void* pOutput_0_; };

// USA: ApplyEndQuestTag_02069dbc
extern "C" ARM int ApplyEndQuestTag_02069dbc(struct Struct_02069dbc* output) {
    void* destination = output->pOutput_0_;
    unsigned short code = 0xff12;
    memcpy(destination, &code, 2);
    return 2;
}
