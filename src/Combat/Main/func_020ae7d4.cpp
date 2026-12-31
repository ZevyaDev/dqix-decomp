#include <globaldefs.h>

extern "C" bool IsEventPlaying_020ae4c8();
extern "C" void* GetZone3D_02012fe4(void);
extern "C" void SetAndSendEventFlag_020ae4ec(int eventFlagIndex, int isSet);

struct Struct_02017a94;
struct BMDJEntry_0201b600 { unsigned short id_0_; unsigned short unknown_2_; };
extern "C" struct BMDJEntry_0201b600* FindFirstBMDJEntry_0201b600(Struct_02017a94*, int, unsigned short);

// USA: SetHexagonPassageOpen_020ae7d4
extern "C" ARM void SetHexagonPassageOpen_020ae7d4(int isOpen) {
    struct Struct_02017a94* zone = (struct Struct_02017a94*)GetZone3D_02012fe4();
    if (*(unsigned short*)zone != 0x1bbd) return;

    struct BMDJEntry_0201b600* closedBlockEntry = FindFirstBMDJEntry_0201b600(zone, 0, 0xd);
    struct BMDJEntry_0201b600* openBlockEntry = FindFirstBMDJEntry_0201b600(zone, 0, 0xf);
    if (closedBlockEntry == 0 || openBlockEntry == 0) return;

    if (!IsEventPlaying_020ae4c8()) {
        if (isOpen == 0) {
            closedBlockEntry->unknown_2_ &= ~0x4;
            openBlockEntry->unknown_2_ |= 0x4;
        } else {
            closedBlockEntry->unknown_2_ |= 0x4;
            openBlockEntry->unknown_2_ &= ~0x4;
        }
    }
    SetAndSendEventFlag_020ae4ec(9, isOpen != 0 ? 1 : 0);
}
