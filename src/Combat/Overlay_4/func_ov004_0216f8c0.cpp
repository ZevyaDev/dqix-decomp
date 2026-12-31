#include <globaldefs.h>

// USA: GetTreasureStringId_ov004_0216f8c0
extern "C" ARM unsigned short GetTreasureStringId_ov004_0216f8c0(int treasureItemId) {
    int stringId = 0;
    if (treasureItemId == 0x3e8) stringId = 0x45;
    if (treasureItemId == 0x3e9) stringId = 0x46;
    if (treasureItemId == 0x3ea) stringId = 0x47;
    if (treasureItemId == 0x3eb) stringId = 0x48;
    if (treasureItemId == 0x3ec) stringId = 0x49;
    if (treasureItemId == 0x3ed) stringId = 0x4a;
    if (treasureItemId == 0x3ee) stringId = 0x4b;
    if (treasureItemId == 0x3ef) stringId = 0x4c;
    if (treasureItemId == 0x3f0) stringId = 0x4d;
    if (treasureItemId == 0x3f1) stringId = 0x4e;
    if (treasureItemId == 0x3f2) stringId = 0x4f;
    if (treasureItemId == 0x3f3) stringId = 0x50;
    if (treasureItemId == 0x3f4) stringId = 0x51;
    if (treasureItemId == 0x3f5) stringId = 0x52;
    return (unsigned short)stringId;
}
