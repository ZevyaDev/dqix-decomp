#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void ParseTagNumbers_020696bc(int text, int* values, int count);
extern "C" char* GetMessageWindow_020421a0();

struct Struct_020697b8 { void* pOutput_0_; };

// USA: ApplyAutoTag_020697b8
extern "C" ARM int ApplyAutoTag_020697b8(Struct_020697b8* outputPosition, int text) {
    int tagNumber;
    unsigned short autoCode;
    void* output;
    ParseTagNumbers_020696bc(text, &tagNumber, 1);
    GetMessageWindow_020421a0()[0x195e] = tagNumber;
    output = outputPosition->pOutput_0_;
    autoCode = 0xff0b;
    memcpy(output, &autoCode, 2);
    return 2;
}
