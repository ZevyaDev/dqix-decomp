#include <globaldefs.h>

struct Struct_0205e7d0 {
    char unknown_0_[0x1508];
    int freeCount_1508_;
};

// USA: GetFreePacketNodeCount_0205e7d0
extern "C" ARM int GetFreePacketNodeCount_0205e7d0(struct Struct_0205e7d0* packetQueue) {
    return packetQueue->freeCount_1508_;
}
