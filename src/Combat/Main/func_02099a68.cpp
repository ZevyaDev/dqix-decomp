#include <globaldefs.h>

struct Struct_02099a68_2 {
    unsigned short zoneId_0_;
    unsigned char unknown_2_[12];
    unsigned char unknown_e_;
    unsigned char unknown_f_;
};

struct Struct_02099a68 {
    struct Struct_02099a68_2* pEntries_0_;
    int count_4_;
};

// USA: GetZoneEncounterMask_02099a68
extern "C" ARM int GetZoneEncounterMask_02099a68(struct Struct_02099a68* mapList, unsigned short battleZoneId) {
    int i;
    for (i = 0; i < mapList->count_4_; i++) {
        if (battleZoneId == mapList->pEntries_0_[i].zoneId_0_) {
            unsigned int encounterMaskBit = mapList->pEntries_0_[i].unknown_e_;
            encounterMaskBit = (encounterMaskBit << 26) >> 28;
            if (encounterMaskBit == 8) return 0;
            return 1 << encounterMaskBit;
        }
    }
    return 0;
}
