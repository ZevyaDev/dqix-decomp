#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov031_022364c0 {
    unsigned char unknown_0_[0xe7];
    unsigned char setupMethod_e7_;
    unsigned char unknown_e8_[7];
    unsigned char unknown_ef_;
    unsigned char packedCredentials_f0_[14];
    unsigned short unknown_fe_;
};
struct Struct_ov031_02236570 {
    Struct_ov031_022364c0 savedSettings_0_[4];
    unsigned char unknown_400_[0xf8];
    unsigned short checksumTable_4f8_[256];
};
extern Struct_ov031_02236570* gConnectionSettings_ov031_02290cfc;
extern "C" unsigned short func_020d1cc8(const unsigned short* arg0, const unsigned char* arg1, unsigned int arg2);
extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(int, int);
extern "C" int func_ov031_0221b024(Struct_ov031_02236570*, int*, void*);
extern "C" void FreeAndClearPointer_ov031_0223cf70(void**);

// USA: UpdateAndWriteConnectionSettings_ov031_02236570
extern "C" ARM void UpdateAndWriteConnectionSettings_ov031_02236570(int connectionIndex) {
    int var0 = 1;
    unsigned char setupMethod = gConnectionSettings_ov031_02290cfc->savedSettings_0_[connectionIndex].setupMethod_e7_;
    int isMarkedUsed = 0;
    int connectionBit = var0 << connectionIndex;
    int changedEntries[4];
    VectorizedMemset(changedEntries, 0, sizeof(changedEntries));
    changedEntries[connectionIndex] = var0;
    if (connectionIndex <= 2) {
        if (gConnectionSettings_ov031_02290cfc->savedSettings_0_[0].unknown_ef_ & connectionBit) isMarkedUsed = var0;
        if (setupMethod == 255 && isMarkedUsed != 0) {
            gConnectionSettings_ov031_02290cfc->savedSettings_0_[0].unknown_ef_ &= ~connectionBit;
            gConnectionSettings_ov031_02290cfc->savedSettings_0_[1].unknown_ef_ &= ~(connectionBit);
            changedEntries[1] = 1;
            changedEntries[0] = 1;
        } else if (setupMethod != 255 && isMarkedUsed == 0) {
            gConnectionSettings_ov031_02290cfc->savedSettings_0_[0].unknown_ef_ |= connectionBit;
            gConnectionSettings_ov031_02290cfc->savedSettings_0_[1].unknown_ef_ |= connectionBit;
            changedEntries[1] = 1;
            changedEntries[0] = 1;
        }
    }
    int i = 0;
    int entryOffset = 0;
    do {
        if (changedEntries[i])
            gConnectionSettings_ov031_02290cfc->savedSettings_0_[i].unknown_fe_ = func_020d1cc8(gConnectionSettings_ov031_02290cfc->checksumTable_4f8_, (const unsigned char*)gConnectionSettings_ov031_02290cfc + entryOffset, 254);
        i++;
        entryOffset += 256;
    } while (i < 4);
    void* readbackBuffer = AllocateZeroedMemory_ov031_0223cf4c(256, 32);
    func_ov031_0221b024(gConnectionSettings_ov031_02290cfc, changedEntries, readbackBuffer);
    FreeAndClearPointer_ov031_0223cf70(&readbackBuffer);
}
