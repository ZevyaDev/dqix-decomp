#include <globaldefs.h>

struct Struct_02033f6c {
    unsigned short packedBattleZone_0_;
    unsigned short unknown_2_;
    unsigned short packedEncounterGroupId_4_;
    unsigned short unknown_6_;
};

extern "C" void CopySurfaceAttributes_02033f7c(struct Struct_02033f6c* destination, struct Struct_02033f6c* source);

// USA: SetWallAttributes_02033fa8
extern "C" ARM void SetWallAttributes_02033fa8(void* object, struct Struct_02033f6c* wallAttributes) {
    *((unsigned char*)object + 0xe0) |= 0x80;
    CopySurfaceAttributes_02033f7c((struct Struct_02033f6c*)((char*)object + 0x11c), wallAttributes);
}
