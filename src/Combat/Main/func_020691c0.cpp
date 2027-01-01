#include <globaldefs.h>

extern "C" int ParseFirstNumber_02068200(signed char* arg0);
extern "C" int sprintf(int arg0, void* arg1);

struct Struct_020691c0 { unsigned char unknown_0_[0x40]; };

// USA: ApplyTreasureMapNameTag_020691c0
extern "C" ARM void ApplyTreasureMapNameTag_020691c0(signed char* tagText, int* output, char* window) {
    int slotIndex = ParseFirstNumber_02068200(tagText) - 1;
    struct Struct_020691c0* slotText = (struct Struct_020691c0*)(window + 0x2ec) + slotIndex;
    if (slotText != NULL) {
        *output += sprintf(*output, slotText);
    }
}
