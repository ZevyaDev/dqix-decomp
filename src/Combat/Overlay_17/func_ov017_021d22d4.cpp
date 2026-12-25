#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021d22d4 {
    unsigned short joiningPlayerIndex_0_0_ : 2;
    unsigned short worldStateOffset_0_2_ : 14;
};

// USA: QueueWorldStateChunkPacket_ov017_021d22d4
extern "C" ARM void QueueWorldStateChunkPacket_ov017_021d22d4(unsigned short joiningPlayerIndex, unsigned short worldStateOffset, void* worldState) {
    void* packetQueue = func_0202ae24();
    unsigned char packet[0x14];
    Struct_ov017_021d22d4* body = (Struct_ov017_021d22d4*)(packet + 4);
    packet[0] = 0x9d;
    body->joiningPlayerIndex_0_0_ = joiningPlayerIndex;
    body->worldStateOffset_0_2_ = worldStateOffset;

    int chunkSize = 0xe;
    if ((unsigned int)(worldStateOffset + 0xe) > 0x2e0) {
        chunkSize = 0x2e0 - worldStateOffset;
    }
    if (chunkSize >= 0) {
        memcpy((unsigned char*)body + 2, (unsigned char*)worldState + worldStateOffset, chunkSize);
        QueueOutgoingPacket_0205e330(packetQueue, packet, 0);
    }
}
