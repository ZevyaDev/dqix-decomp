#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02027b5c_2712 = 0x9cc };
#else
enum { Enum_02027b5c_2712 = 0xa98 };
#endif

struct Struct_02027b5c {
    unsigned short zoneNumber_0_;
    unsigned char locationType_2_;
    int mapX_4_;
    int mapZ_8_;
};

struct Struct_0201f3b4 {
    char unknown_0_[Enum_02027b5c_2712];
    unsigned char worldMapEntryCapacity_a98_;
    unsigned char worldMapEntryCount_a99_;
    char unknown_a9a_[2];
    struct Struct_02027b5c* pWorldMapEntries_a9c_;
};

// USA: AddWorldMapEntry_02027b5c
extern "C" ARM void AddWorldMapEntry_02027b5c(struct Struct_0201f3b4* subScreenDisplay, unsigned short zoneNumber, unsigned char locationType, int mapX, int mapZ) {
    struct Struct_02027b5c* entries = subScreenDisplay->pWorldMapEntries_a9c_;
    struct Struct_02027b5c* addedEntry;
    if (entries == NULL) return;
    if (subScreenDisplay->worldMapEntryCapacity_a98_ <= subScreenDisplay->worldMapEntryCount_a99_) return;
    addedEntry = &entries[subScreenDisplay->worldMapEntryCount_a99_];
    addedEntry->zoneNumber_0_ = zoneNumber;
    addedEntry->locationType_2_ = locationType;
    addedEntry->mapX_4_ = mapX;
    addedEntry->mapZ_8_ = mapZ;
    subScreenDisplay->worldMapEntryCount_a99_++;
}
