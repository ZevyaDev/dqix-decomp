#include <globaldefs.h>
#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"

extern "C" Zone3D* GetZone3D_02012fe4(void);
extern "C" int IsQuestersRestZone_020981e4(int questersRest, int zoneId);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

static inline unsigned short inline_ov004_02162b3c(Zone3D* arg0) {
    return arg0->currentZoneID_;
}

// USA: QueueAttributesMenuOpening_ov004_02162b3c
extern "C" ARM int QueueAttributesMenuOpening_ov004_02162b3c(void* menu) {
    Zone3D* zone3D = GetZone3D_02012fe4();
    char* questersRest = zone3D->unk_840;
    if (questersRest != 0) {
        unsigned short zoneId = inline_ov004_02162b3c(zone3D);
        if (IsQuestersRestZone_020981e4((int)questersRest, zoneId) != 0) {
            QueueMenuScriptEntry_ov011_021848a0(menu, 0x32);
        } else {
            QueueMenuScriptEntry_ov011_021848a0(menu, 0x33);
        }
    }
    return 0;
}
