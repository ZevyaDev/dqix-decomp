#include <globaldefs.h>

struct Struct_0205e57c_6 {
    unsigned char unknown_0_[0x124];
    struct {
        unsigned char unknown_0_[0x1400];
        unsigned char unknown_1400_[0x20];
    } unknown_124_;
};

// USA: IsPacketKindAccepted_0205e830
extern "C" ARM int IsPacketKindAccepted_0205e830(struct Struct_0205e57c_6* packetQueue, int kind) {
    return (1 << (kind % 8)) & packetQueue->unknown_124_.unknown_1400_[(unsigned int)kind >> 3];
}
