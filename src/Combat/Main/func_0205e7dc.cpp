#include <globaldefs.h>

// USA: AcceptPacketKind_0205e7dc
extern "C" ARM void AcceptPacketKind_0205e7dc(unsigned char* packetQueue, int kind) {
    unsigned char* acceptedKindMask = packetQueue + 0x1524;
    acceptedKindMask[(unsigned)kind >> 3] |= 1 << (kind % 8);
}
