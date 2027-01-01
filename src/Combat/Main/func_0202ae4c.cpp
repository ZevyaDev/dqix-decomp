#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#include "NitroSDK/Memory.h"
#define data_020ef7a0 data_020ef690
#endif

extern "C" void __clear(void* arg0, int arg1);
struct LocalWireless_020fefec;
struct Struct_020feffc;
extern "C" ARM void AddFoundHost_0202baf4(struct LocalWireless_020fefec* wireless, struct Struct_020feffc* foundHost);
extern "C" ARM int func_020d2f28(char* arg0, const char* arg1, int arg2);

extern char data_020ef7a0[];
extern struct LocalWireless_020fefec gLocalWireless_020fefec;

struct Struct_0202ae4c {
    char unknown_0_[0x3c];
    unsigned short gameInfoLength_3c_;
    char unknown_3e_[0xc];
    unsigned char hostInfoSize_4a_;
    char unknown_4b_[0x5];
    char playerName_50_[0x14];
    unsigned char nameLength_64_;
};

// USA: AddFoundLocalWirelessHost_0202ae4c
extern "C" ARM void AddFoundLocalWirelessHost_0202ae4c(struct Struct_0202ae4c* foundHost) {
    char hostName[0x18];
#if !defined(jpn)
    __clear(hostName, 0x15);
#endif
    if (foundHost->gameInfoLength_3c_ != 0 && foundHost->hostInfoSize_4a_ == 0x24) {
#if defined(jpn)
        VectorizedInvertedMemcpy(foundHost->playerName_50_, hostName, foundHost->nameLength_64_ << 1);
#else
        memcpy(hostName, foundHost->playerName_50_, foundHost->nameLength_64_);
#endif
    } else {
        func_020d2f28(hostName, data_020ef7a0, 0x15);
    }
    AddFoundHost_0202baf4(&gLocalWireless_020fefec, (struct Struct_020feffc*)foundHost);
}
