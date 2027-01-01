#include <globaldefs.h>

struct Struct_02033f6c {
    unsigned short packedBattleZone_0_;
    unsigned short unknown_2_;
    unsigned short packedEncounterGroupId_4_;
    unsigned short unknown_6_;
};

extern "C" void CopySurfaceAttributes_02033f7c(struct Struct_02033f6c* destination, struct Struct_02033f6c* source);

// USA: SetGroundAttributes_02033f6c
extern "C" ARM void SetGroundAttributes_02033f6c(void* object, struct Struct_02033f6c* groundAttributes) {
    CopySurfaceAttributes_02033f7c((struct Struct_02033f6c*)((char*)object + 0x114), groundAttributes);
}
