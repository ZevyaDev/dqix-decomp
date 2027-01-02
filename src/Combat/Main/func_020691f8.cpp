#include <globaldefs.h>

extern "C" int ParseFirstNumber_02068200(signed char* text);
extern "C" int sprintf(int arg0, void* arg1);

struct Struct_020691f8 { unsigned char unknown_0_[0x40]; };

// USA: ApplyStringTag_020691f8
extern "C" ARM void ApplyStringTag_020691f8(signed char* tag, int* dst, char* window) {
    int stringIndex = ParseFirstNumber_02068200(tag) - 1;
    struct Struct_020691f8* string = (struct Struct_020691f8*)(window + 0x4ac) + stringIndex;
    if (string != NULL) {
        *dst += sprintf(*dst, string);
    }
}
