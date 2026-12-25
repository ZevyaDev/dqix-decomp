#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov003_02170898_2112 = 0x860 };
#else
enum { Enum_ov003_02170898_2112 = 0x840 };
#endif

extern "C" void* GetZone3D_02012fe4(void);

struct Struct_020985ec {
    unsigned char unknown_0_[0x10];
    unsigned int unknown_10_;
    unsigned char unknown_14_[0xd4];
};

struct Struct_ov003_02170898 {
    unsigned char unknown_0_[0x1b38];
    int occupiedSlotCount_1b38_;
};

// USA: RefreshGuestListPages_ov003_02170898
extern "C" ARM void RefreshGuestListPages_ov003_02170898(unsigned char* guestList) {
    struct Struct_020985ec* guestRecords = (struct Struct_020985ec*)((char*)GetZone3D_02012fe4() + Enum_ov003_02170898_2112);
    int occupiedSlotCount = (*(struct Struct_ov003_02170898**)(guestList + 0x170))->occupiedSlotCount_1b38_;

    int i;
    for (i = 0; i < 0x1e; i++) {
        *(int*)(guestList + i * 4 + 0xf4) = 0;
    }

    int recordIndex;
    int listedCount = 0;
    for (recordIndex = 0; recordIndex < 0x1e; recordIndex++) {
        struct Struct_020985ec* guest = &guestRecords[recordIndex];
        if ((guest->unknown_10_ >> 2) != 0) {
            *(struct Struct_020985ec**)(guestList + listedCount * 4 + 0xf4) = guest;
            listedCount++;
        }
    }

    int pageCount = (occupiedSlotCount - 1) / 8 + 1;
    guestList[4] = pageCount;
    if (guestList[0] > guestList[4]) guestList[0] = guestList[4];

    if (guestList[0] == guestList[4]) {
        int rowCount = occupiedSlotCount % 8;
        if (rowCount != 0) {
            guestList[5] = (unsigned char)rowCount;
            return;
        }
    }
    guestList[5] = 8;
}
