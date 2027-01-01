#include <globaldefs.h>
#include "NitroSDK/Memory.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

// USA: SendAllGuestRecordsChunk_ov017_021d3d40
extern "C" ARM void SendAllGuestRecordsChunk_ov017_021d3d40(const void* chunkData, int chunkSize, int isLastChunk, int targetObjectIndex, int chunkOffset) {
	void* packetQueue = func_0202ae24();
	unsigned char packet[0x14];
	unsigned char* body = packet + 4;
	unsigned char packedChunkInfo = *(unsigned char*)(body + 0xd);
	packedChunkInfo = (packedChunkInfo & ~0x70) | ((targetObjectIndex & 0x7) << 4);
	packet[0] = 0xb9;
	packedChunkInfo = (packedChunkInfo & ~0x80) | ((isLastChunk & 1) << 7);
	packedChunkInfo = (packedChunkInfo & ~0xf) | (chunkSize & 0xf);
	*(unsigned char*)(body + 0xd) = packedChunkInfo;
	*(short*)(body + 0xe) = (short)chunkOffset;
	VectorizedInvertedMemcpy(chunkData, body, chunkSize);
	QueueOutgoingPacket_0205e330(packetQueue, packet, 0);
}
