#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_02069ae4 { char* pOutput_0_; };

// USA: ApplyYesNoTag_02069ae4
extern "C" ARM int ApplyYesNoTag_02069ae4(struct Struct_02069ae4* outputPosition) {
    char* output = outputPosition->pOutput_0_;
    unsigned short yesNoCode = 0xff04;
    memcpy(output, &yesNoCode, 2);
    return 2;
}
