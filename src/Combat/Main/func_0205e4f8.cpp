#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void SaveAndDisableVCounterInterrupt_020d8654(void);
extern "C" void* func_0202ae18(void);
extern "C" void* GetOwnLocalWirelessPlayerRecord_0202c19c(void* wireless);
extern "C" void RestoreVCounterInterrupt_020d8694(void);

struct Struct_0205e4f8 {
    unsigned char kind_0_;
    unsigned char unknown_1_[0x18 - 1];
    struct Struct_0205e4f8* pNext_18_;
};

struct Struct_0205e4f8_2 {
    unsigned char unknown_0_[0x10];
    unsigned char slotKind_10_;
    unsigned char unknown_11_[0x14 - 0x11];
};

// USA: HasUnsentPacketOfKind_0205e4f8
extern "C" ARM int HasUnsentPacketOfKind_0205e4f8(void* packetQueue, int kind) {
    int isFound = 0;
    SaveAndDisableVCounterInterrupt_020d8654();
    struct Struct_0205e4f8* node = *(struct Struct_0205e4f8**)((char*)packetQueue + 0x150c);
    while (node != NULL) {
        if (node->kind_0_ == kind) {
            isFound = 1;
            break;
        }
        node = node->pNext_18_;
    }
    if (!isFound) {
        struct Struct_0205e4f8_2* ownRecord = (struct Struct_0205e4f8_2*)GetOwnLocalWirelessPlayerRecord_0202c19c(func_0202ae18());
        for (int i = 0; i < 5; i++) {
            if (ownRecord[i].slotKind_10_ == kind) {
                isFound = 1;
                break;
            }
        }
    }
    RestoreVCounterInterrupt_020d8694();
    return isFound;
}
