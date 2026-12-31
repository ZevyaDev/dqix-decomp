#include <globaldefs.h>
struct Struct_020aea40 { unsigned short zoneId_0_; };
extern "C" Struct_020aea40* GetZone3D_02012fe4();
extern "C" void SetZoneBMDJEntryVisible_020ae694(int, int, unsigned short);
extern unsigned char gToggledBMDJEntryIds_020e9148[], data_020e9149[], data_020e914a[];
// USA: SetToggledBMDJEntryVisibility_020aea40
extern "C" ARM void SetToggledBMDJEntryVisibility_020aea40(unsigned int groupIndex, int isHidden) {
    if (groupIndex <= 3) {
        if (GetZone3D_02012fe4()->zoneId_0_ != 0x164a) return;
    } else {
        if (groupIndex < 4 || groupIndex > 7) return;
        if (GetZone3D_02012fe4()->zoneId_0_ != 0x21ff) return;
    }
    if (!isHidden) {
        SetZoneBMDJEntryVisible_020ae694(1, 0, gToggledBMDJEntryIds_020e9148[groupIndex * 3]);
        SetZoneBMDJEntryVisible_020ae694(1, 0, data_020e9149[groupIndex * 3]);
        SetZoneBMDJEntryVisible_020ae694(1, 0, data_020e914a[groupIndex * 3]);
    } else {
        SetZoneBMDJEntryVisible_020ae694(0, 0, gToggledBMDJEntryIds_020e9148[groupIndex * 3]);
        SetZoneBMDJEntryVisible_020ae694(0, 0, data_020e9149[groupIndex * 3]);
        SetZoneBMDJEntryVisible_020ae694(0, 0, data_020e914a[groupIndex * 3]);
    }
}
