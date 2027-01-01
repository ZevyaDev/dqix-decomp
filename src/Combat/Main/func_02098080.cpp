#include <globaldefs.h>

struct Struct_0208fa8c { unsigned short zoneId_0_; unsigned short previousZoneId_2_; };
struct Struct_02017a94;
struct Struct_02097ec8_2 {
    char unknown_0_[0x1b3c];
    int questersRestLevel_1b3c_;
};

extern "C" Struct_0208fa8c* GetZone3D_02012fe4();
extern "C" int _s32_div_f(int a, int b);
extern "C" int IsQuestersRestZone_020981e4(int questersRest, int zoneId);
extern "C" int IsQuestersRestVIPZone_02098240(int questersRest, int zoneId);
extern "C" int IsBMDJEntryVisible_0201bd74(Struct_02017a94* zone, unsigned int entryId, int bmdjId);

// USA: IsQuestersRestZoneStale_02098080
extern "C" ARM int IsQuestersRestZoneStale_02098080(Struct_02097ec8_2* questersRest) {
    Struct_0208fa8c* zone = GetZone3D_02012fe4();
    int zoneId = zone->zoneId_0_;
    int zoneGroup, questersRestLevel;
    questersRestLevel = questersRest->questersRestLevel_1b3c_;
    zoneGroup = _s32_div_f(zone->zoneId_0_, 100) - 500;

    if (!IsQuestersRestZone_020981e4((int)questersRest, zoneId)) return 0;
    if (IsQuestersRestVIPZone_02098240((int)questersRest, zoneId)) return 0;
    if (zoneId == 0xc3bb) return 0;
    if ((unsigned int)(zoneId - 0xc3bc) <= 2) return 0;

    switch (questersRestLevel) {
    case 0:
        break;
    case 1:
        if (zoneGroup == 1) break;
        return 1;
    case 2:
        if (zoneGroup != 1) return 1;
        if (zoneId != 0xc3b5) break;
        if (IsBMDJEntryVisible_0201bd74((Struct_02017a94*)zone, 9, 0) == 0) break;
        return 1;
    case 3:
        if (zoneGroup == 2) break;
        return 1;
    case 4:
        if (zoneGroup != 2) return 1;
        if (zoneId != 0xc41b) break;
        if (IsBMDJEntryVisible_0201bd74((Struct_02017a94*)zone, 20, 0) == 0) break;
        return 1;
    case 5:
        if (zoneGroup == 3) break;
        return 1;
    case 6:
        if (zoneGroup != 4) return 1;
        break;
    }
    return 0;
}
