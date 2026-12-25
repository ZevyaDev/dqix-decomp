#include <globaldefs.h>
#include "NitroSDK/Memory.h"

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


struct Struct_ov031_0221aed8 {
    unsigned char connectionSettings_0_[0xf0];
    unsigned char packedCredentials_f0_[14];
    unsigned short checksum_fe_;
    unsigned char readbackBuffer_100_[0x100];
    unsigned short checksumTable_200_[256];
};
struct Struct_ov031_0224e6a0 {
    int unknown_0_;
    int unknown_4_;
    int settingsOffset_8_;
};
extern Struct_ov031_0224e6a0 gConnectionSettingsStorage_ov031_0224e6a0;
extern unsigned char gPackedWifiCredentials_ov031_0224e6ac[];
extern "C" void* PackWifiCredentials_ov031_0221b8e4(void*);
extern "C" int ReadNVRAM_ov031_0221b6f0(int, int, int);
extern "C" int WriteNVRAM_ov031_0221b780(int, int, int);
extern "C" int DisableNVRAMWrites_ov031_0221b848();
extern "C" void func_020c9be0();
extern "C" void BuildChecksumTable_020d1ba0(unsigned short*, unsigned short);
extern "C" unsigned short func_020d1cc8(const unsigned short*, const unsigned char*, unsigned int);
extern "C" int VerifyNVRAMBlock_ov031_0221b7fc(int, int, int, int);

// USA: SaveWifiCredentials_ov031_0221aed8
extern "C" ARM int SaveWifiCredentials_ov031_0221aed8(void* credentials, Struct_ov031_0221aed8* workBuffer) {
    int i;
    int nvramOffset = gConnectionSettingsStorage_ov031_0224e6a0.settingsOffset_8_;
    PackWifiCredentials_ov031_0221b8e4(credentials);
    BuildChecksumTable_020d1ba0(workBuffer->checksumTable_200_, 0xa001);
    i = 0;
    do {
        if (ReadNVRAM_ov031_0221b6f0(nvramOffset, 0x100, (int)workBuffer) == 0) {
            func_020c9be0();
            return 0;
        }
        VectorizedInvertedMemcpy(gPackedWifiCredentials_ov031_0224e6ac, workBuffer->packedCredentials_f0_, 14);
        workBuffer->checksum_fe_ = func_020d1cc8(workBuffer->checksumTable_200_, workBuffer->connectionSettings_0_, 0xfe);
        do {
            WriteNVRAM_ov031_0221b780(nvramOffset, 0x100, (int)workBuffer);
        } while (VerifyNVRAMBlock_ov031_0221b7fc((int)workBuffer, nvramOffset, 0x100, (int)workBuffer->readbackBuffer_100_) == 0);
        i++;
        nvramOffset += 0x100;
    } while (i < 2);
    return DisableNVRAMWrites_ov031_0221b848() != 0;
}
