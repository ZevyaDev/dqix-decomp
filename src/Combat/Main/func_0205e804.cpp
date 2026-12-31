#include <globaldefs.h>

struct Struct_0205e804 {
    unsigned char unknown_0_[0x124];
    struct {
        unsigned char unknown_0_[0x1400];
        unsigned char unknown_1400_[0x20];
    } unknown_124_;
};

// USA: StopAcceptingPacketKind_0205e804
extern "C" ARM void StopAcceptingPacketKind_0205e804(struct Struct_0205e804* packetQueue, int kind) {
    packetQueue->unknown_124_.unknown_1400_[(unsigned int)kind >> 3] &= ~(1 << (kind % 8));
}
