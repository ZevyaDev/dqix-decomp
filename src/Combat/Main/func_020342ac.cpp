#include <globaldefs.h>
#include "Combat/SearchEntry.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void* arg0);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);
extern "C" int IsNotLocalWirelessGuest_0202c508(void* wireless);
struct LocalWireless_0202b2f0;
struct LocalWireless_0202c1a4;
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);

struct Struct_020342ac {
    unsigned char unknown_0_0_ : 2;
};

// USA: GetPartyMemberMotion_020342ac
extern "C" ARM int GetPartyMemberMotion_020342ac(void* member) {
    void* wireless = func_0202ae18(member);
    GetGameResources();
    if (!IsLocalWirelessOn_0202b7d8((int*)wireless)) {
        goto fallback;
    }
    if (!IsNotLocalWirelessGuest_0202c508(wireless)) {
        goto fallback;
    }
    short objectIndex = *(short*)((char*)member + 4);
    if (!GetLocalWirelessPlayerRecord_0202c178((struct LocalWireless_0202b2f0*)wireless, objectIndex)) {
        goto fallback;
    }
    objectIndex = *(short*)((char*)member + 4);
    signed char protagonistObjectIndex = GetOwnProtagonistObjectIndex_0202c1a4((struct LocalWireless_0202c1a4*)wireless);
    if (protagonistObjectIndex == objectIndex) {
        goto fallback;
    }
    Struct_020342ac* syncFlags = (Struct_020342ac*)((char*)member + 0xc1);
    if (!(syncFlags->unknown_0_0_ & 2)) {
        goto fallback;
    }
    objectIndex = *(short*)((char*)member + 4);
    Struct_0202b2f0_2* playerRecord = GetLocalWirelessPlayerRecord_0202c178((struct LocalWireless_0202b2f0*)wireless, objectIndex);
    return playerRecord->unknown_0_.unknown_1_0_;
fallback:
    return *(unsigned char*)((char*)member + 0xbe);
}
