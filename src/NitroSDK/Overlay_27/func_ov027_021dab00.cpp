#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "NitroSDK/Cache.h"

void DrainWriteBuffer();
extern "C" int SendMultibootPacket_ov027_021dcf44(int packet, int packetSize, int childMask);

// USA: SendMultibootParentPacket_ov027_021dab00
extern "C" ARM int SendMultibootParentPacket_ov027_021dab00(int packetSize, int childMask, void* packet) {
    CleanInvalidateCacheRange((const void*)(packet), (packetSize + 0x1f) & ~0x1f);
    DrainWriteBuffer();
    return SendMultibootPacket_ov027_021dcf44((int)packet, packetSize, childMask);
}
