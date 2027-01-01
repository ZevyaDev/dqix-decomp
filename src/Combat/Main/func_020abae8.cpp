#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" int ReadSaveMemory_02075910(int offset, void* destination, int length, int isAsync);
extern "C" int ComputeCRC32_01ff85b8(void* bytes, int length);
extern "C" void WriteSaveMemory_02075acc(int offset, void* source, int length, int isAsync);

struct Struct_020abae8 {
    int checksum_0_;
    char unknown_4_[0x50];
};

// USA: ClearWifiSaveBlock_020abae8
extern "C" ARM int ClearWifiSaveBlock_020abae8(int isSecondCopy) {
    int testByte;
    if (!ReadSaveMemory_02075910(0, &testByte, 1, 0)) return 0;

    struct Struct_020abae8 saveBlock;
    memset(&saveBlock, 0, 0x54);
    saveBlock.checksum_0_ = ComputeCRC32_01ff85b8((char*)&saveBlock + 4, 0x50);
    WriteSaveMemory_02075acc(isSecondCopy ? 0x8024 : 0x24, &saveBlock, 0x54, 0);
    return 1;
}
