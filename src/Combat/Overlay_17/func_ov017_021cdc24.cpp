#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif


extern "C" void* func_0202ae24(void);
extern "C" void* func_0205ec34(void* arg0);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cdc24 {
    unsigned short joiningPlayerIndex_0_0_ : 2;
    unsigned short flagOffset_0_2_ : 14;
};

// USA: QueueFlagManagerChunkPacket_ov017_021cdc24
extern "C" ARM void QueueFlagManagerChunkPacket_ov017_021cdc24(int joiningPlayerIndex, int flagOffset) {
    void* packetQueue = func_0202ae24();
    unsigned char packet[0x14];
    Struct_ov017_021cdc24* body = (Struct_ov017_021cdc24*)(packet + 4);
    body->joiningPlayerIndex_0_0_ = joiningPlayerIndex;
    packet[0] = 0x92;
    body->flagOffset_0_2_ = flagOffset;

    unsigned char* flagManager = (unsigned char*)func_0205ec34(packetQueue);
    int chunkSize = 0xe;
    if ((unsigned int)(flagOffset + 0xe) > 0xfd) {
        chunkSize = 0xfd - flagOffset;
    }
    if (chunkSize >= 0) {
        memcpy((unsigned char*)body + 2, flagManager + flagOffset, chunkSize);
        QueueOutgoingPacket_0205e330(packetQueue, packet, 0);
    }
}
