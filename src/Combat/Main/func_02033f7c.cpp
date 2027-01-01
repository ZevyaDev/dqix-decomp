#include <globaldefs.h>

struct Struct_02033f6c {
    unsigned short packedBattleZone_0_;
    unsigned short unknown_2_;
    unsigned short packedEncounterGroupId_4_;
    unsigned short unknown_6_;
};

// USA: CopySurfaceAttributes_02033f7c
extern "C" ARM void CopySurfaceAttributes_02033f7c(struct Struct_02033f6c* destination, struct Struct_02033f6c* source) {
    destination->packedBattleZone_0_ = source->packedBattleZone_0_;
    destination->unknown_2_ = source->unknown_2_;
    destination->packedEncounterGroupId_4_ = source->packedEncounterGroupId_4_;
    destination->unknown_6_ = source->unknown_6_;
}
