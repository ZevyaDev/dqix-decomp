#include <globaldefs.h>

// USA: StorePowerCommandResult_020ce234
extern "C" ARM void StorePowerCommandResult_020ce234(int result, int* outResult) {
    if (outResult) {
        *outResult = result;
    }
}
