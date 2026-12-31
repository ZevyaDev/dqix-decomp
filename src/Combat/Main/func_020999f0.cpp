#include <globaldefs.h>

struct Struct_020999f0_2 { char unknown_0_[7]; };

struct Struct_020995f8_2 {
    unsigned short zoneId_0_;
    unsigned short zoneGroupId_2_;
    unsigned char unknown_4_;
    struct Struct_020999f0_2 mapShortName_5_;
    unsigned char unknown_c_;
    unsigned char unknown_d_;
    unsigned char unknown_e_;
    unsigned char unknown_f_;
};

struct Struct_020999f0 {
    struct Struct_020995f8_2* pEntries_0_;
    int count_4_;
    int capacity_8_;
};

// USA: AppendMapListEntry_020999f0
extern "C" ARM void AppendMapListEntry_020999f0(struct Struct_020999f0* mapList, struct Struct_020995f8_2* entry) {
    int count = mapList->count_4_;
    if (mapList->capacity_8_ <= count) return;
    mapList->count_4_ = count + 1;
    {
        struct Struct_020995f8_2* listEntry = &mapList->pEntries_0_[count];
        listEntry->zoneId_0_ = entry->zoneId_0_;
        listEntry->zoneGroupId_2_ = entry->zoneGroupId_2_;
        listEntry->unknown_4_ = entry->unknown_4_;
        listEntry->mapShortName_5_ = entry->mapShortName_5_;
        listEntry->unknown_c_ = entry->unknown_c_;
        listEntry->unknown_d_ = entry->unknown_d_;
        listEntry->unknown_e_ = entry->unknown_e_;
    }
}
