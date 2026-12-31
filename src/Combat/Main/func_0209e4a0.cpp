#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_0209ce14 {
    unsigned char unknown_0_[0x98];
    int matchingRecordCount_98_;
    unsigned char matchingRecords_9c_[0x400];
};

// USA: ClearMatchingDefeatRecords_0209e4a0
extern "C" ARM void ClearMatchingDefeatRecords_0209e4a0(struct Struct_0209ce14* script) {
    script->matchingRecordCount_98_ = 0;
    memset(script->matchingRecords_9c_, 0, 0x400);
}
