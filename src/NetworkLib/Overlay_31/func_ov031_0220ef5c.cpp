#include <globaldefs.h>

struct Struct_01ffd34c;
struct Mutex;
void ZeroInitializeMutex(Mutex*);

struct Struct_ov031_0224e540 {
    unsigned char unknown_0_;
    char unknown_1_[3];
    int firstContext_4_;
    int lastContext_8_;
    char unknown_c_[0x24 - 0xc];
    int sendResultCode_24_;
};

extern struct Struct_ov031_0224e540 gIsWirelessSendInitialized_ov031_0224e540;
extern struct Struct_01ffd34c gWirelessSendMutex_ov031_0224e54c;

// USA: func_ov031_0220ef5c
extern "C" ARM void func_ov031_0220ef5c(void) {
    if (gIsWirelessSendInitialized_ov031_0224e540.unknown_0_ != 0) {
        return;
    }
    gIsWirelessSendInitialized_ov031_0224e540.unknown_0_ = 1;
    gIsWirelessSendInitialized_ov031_0224e540.sendResultCode_24_ = 0;
    gIsWirelessSendInitialized_ov031_0224e540.lastContext_8_ = 0;
    gIsWirelessSendInitialized_ov031_0224e540.firstContext_4_ = 0;
    ZeroInitializeMutex((Mutex*)&gWirelessSendMutex_ov031_0224e54c);
}
