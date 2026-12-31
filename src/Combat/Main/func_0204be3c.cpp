#include <globaldefs.h>

struct Struct_0204be3c {
    char unknown_0_[4];
    unsigned short packedEncounterGroup_4_;
};

// USA: GetEncounterGroupId_0204be3c
extern "C" ARM unsigned short GetEncounterGroupId_0204be3c(struct Struct_0204be3c* groundAttributes) {
    unsigned short packedId = groundAttributes->packedEncounterGroup_4_;
    unsigned short hundreds = packedId & 0x1f;
    unsigned short tens = (packedId & 0x3e0) >> 5;
    unsigned short ones = (packedId & 0x7c00) >> 10;
    return hundreds * 100 + tens * 10 + ones;
}
