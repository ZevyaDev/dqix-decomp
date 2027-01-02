#include <globaldefs.h>

struct ActiveZone_020fdd44;
extern "C" unsigned short* GetZone3D_02012fe4(void);
extern "C" struct ActiveZone_020fdd44* GetActiveZones_02027ca4(void);
extern "C" struct ActiveZone_020fdd44* FindActiveZone_02028bd0(struct ActiveZone_020fdd44* zones, int zoneId);

struct Struct_ov017_021cf4e8 { unsigned short unknown_0_0_:4; unsigned short unknown_0_4_:12; };

// USA: HandleCallToArmsAnswerPacket_ov017_021cf4e8
extern "C" ARM void HandleCallToArmsAnswerPacket_ov017_021cf4e8(void* senderIndex, unsigned char* packet, unsigned char* gameState, unsigned char* gameResources) {
#if defined(jpn)
 enum {Enum_ov017_021cf4e8_3958=0xca2, Enum_ov017_021cf4e8_3962=0xca6, Enum_ov017_021cf4e8_180=0x204, Enum_ov017_021cf4e8_17408=0x4000};
#else
 enum {Enum_ov017_021cf4e8_3958=0xf76, Enum_ov017_021cf4e8_3962=0xf7a, Enum_ov017_021cf4e8_180=0xb4, Enum_ov017_021cf4e8_17408=0x4400};
#endif
    int var0 = packet[4] <= 3;
    if (var0) {
        unsigned char* indexedGameStateBytes = gameState + packet[4] + 0x7000;
        indexedGameStateBytes[Enum_ov017_021cf4e8_3958] = packet[5];
        if (packet[5] == 2) {
            unsigned char* brokenMaskRecord = gameResources + Enum_ov017_021cf4e8_180 + Enum_ov017_021cf4e8_17408;
            unsigned short* zone = GetZone3D_02012fe4();
            struct ActiveZone_020fdd44* activeZone = FindActiveZone_02028bd0(GetActiveZones_02027ca4(), *zone);
            if (activeZone != 0) {
                *(unsigned short*)brokenMaskRecord = *zone;
                *(unsigned short*)(brokenMaskRecord + 2) = ((struct Struct_ov017_021cf4e8*)((char*)activeZone + 2))->unknown_0_4_;
            }
        }
    } else {
        unsigned char* indexedGameStateBytes = gameState + packet[4] + 0x7000;
        indexedGameStateBytes[Enum_ov017_021cf4e8_3958] = 5;
    }
    gameState[0x7000 + Enum_ov017_021cf4e8_3962] = gameState[0x7000 + Enum_ov017_021cf4e8_3962] | (1 << packet[4]);
}
