#include <globaldefs.h>

extern "C" bool IsEventPlaying_020ae4c8();
extern "C" void* GetZone3D_02012fe4(void);
extern "C" void SetAndSendEventFlag_020ae4ec(int eventFlagIndex, int isSet);

struct Struct_02017a94;
struct BMDJEntry_0201b600 { unsigned short id_0_; unsigned short unknown_2_; };
extern "C" struct BMDJEntry_0201b600* FindFirstBMDJEntry_0201b600(Struct_02017a94*, int, unsigned short);

// USA: SetTowerOfTradesBMDJEntryPair_020ae880
extern "C" ARM void SetTowerOfTradesBMDJEntryPair_020ae880(int isSecondPairShown) {
    struct Struct_02017a94* zone = (struct Struct_02017a94*)GetZone3D_02012fe4();
    if (*(unsigned short*)zone != 0x232f) return;

    struct BMDJEntry_0201b600* secondPairEntry = FindFirstBMDJEntry_0201b600(zone, 0, 5);
    struct BMDJEntry_0201b600* firstPairEntry = FindFirstBMDJEntry_0201b600(zone, 0, 3);
    struct BMDJEntry_0201b600* otherSecondPairEntry = FindFirstBMDJEntry_0201b600(zone, 0, 0xf);
    struct BMDJEntry_0201b600* otherFirstPairEntry = FindFirstBMDJEntry_0201b600(zone, 0, 0x11);
    if (secondPairEntry == 0 || firstPairEntry == 0 || otherSecondPairEntry == 0 || otherFirstPairEntry == 0) return;

    if (!IsEventPlaying_020ae4c8()) {
        if (isSecondPairShown == 0) {
            firstPairEntry->unknown_2_ &= ~0x4;
            otherFirstPairEntry->unknown_2_ &= ~0x4;
            otherSecondPairEntry->unknown_2_ |= 0x4;
            secondPairEntry->unknown_2_ |= 0x4;
        } else {
            firstPairEntry->unknown_2_ |= 0x4;
            otherFirstPairEntry->unknown_2_ |= 0x4;
            otherSecondPairEntry->unknown_2_ &= ~0x4;
            secondPairEntry->unknown_2_ &= ~0x4;
        }
    }
    SetAndSendEventFlag_020ae4ec(0xc, isSecondPairShown != 0 ? 1 : 0);
}
