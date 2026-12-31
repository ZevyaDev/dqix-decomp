#include <globaldefs.h>
#include "NitroSDK/Memory.h"

#if defined(jpn)
#define func_020ca390 func_020cbe5c
#endif


extern "C" void func_020ca390(int, void*, unsigned int);
extern "C" void GenerateWifiCredentials_ov031_0221bfe8(void*);
extern "C" void* PackWifiCredentials_ov031_0221b8e4(void*);
extern "C" void UpdateAndWriteConnectionSettings_ov031_02236570(int);

struct Struct_ov031_022364c0 { unsigned char unknown_0_[0xe7]; unsigned char setupMethod_e7_; unsigned char unknown_e8_[8]; unsigned char packedCredentials_f0_[14]; unsigned char unknown_fe_[2]; };
struct Struct_ov031_022364c0_2 { Struct_ov031_022364c0 savedSettings_0_[4]; };
extern Struct_ov031_022364c0_2* gConnectionSettings_ov031_02290cfc;

// USA: EraseWifiConfiguration_ov031_022364c0
extern "C" ARM void EraseWifiConfiguration_ov031_022364c0() {
    func_020ca390(0, gConnectionSettings_ov031_02290cfc, 0x400);
    int connectionIndex = 0;
    do {
        gConnectionSettings_ov031_02290cfc->savedSettings_0_[connectionIndex].setupMethod_e7_ = 0xff;
        connectionIndex++;
    } while (connectionIndex < 3);
    unsigned char credentials[20];
    GenerateWifiCredentials_ov031_0221bfe8(credentials);
    void* packedCredentials = PackWifiCredentials_ov031_0221b8e4(credentials);
    unsigned int entryOffset;
    int credentialsCopyIndex = 0;
    entryOffset = 0;
    do {
        Struct_ov031_022364c0* savedEntry = (Struct_ov031_022364c0*)((char*)gConnectionSettings_ov031_02290cfc + entryOffset);
        VectorizedInvertedMemcpy(packedCredentials, savedEntry->packedCredentials_f0_, 14);
        credentialsCopyIndex++;
        entryOffset += 0x100;
    } while (credentialsCopyIndex < 2);
    int entryIndex = 0;
    do {
        UpdateAndWriteConnectionSettings_ov031_02236570(entryIndex);
        entryIndex++;
    } while (entryIndex < 4);
}
