#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov027_021e3424_3 {
	unsigned char unknown_0_[4];
	char* pReceiveBuffer_4_;
	unsigned int fragmentSize_8_;
	int fragmentCount_c_;
};

extern Struct_ov027_021e3424_3 gMultibootFragmentReceiver_ov027_021e3424;

extern "C" int HasAllMultibootFragments_ov027_021dd864(int childId);
extern "C" void* func_ov027_021dd7d8(void* arg0, int arg1);

#pragma optimize_for_size off
// USA: DecodeMultibootChildPacket_ov027_021dd6bc
extern "C" ARM void* DecodeMultibootChildPacket_ov027_021dd6bc(unsigned char* packet, unsigned char* decodedPacket, int childId) {
	unsigned char packetType = packet[0];
	decodedPacket[0] = packetType;
	unsigned char* decodeResult;
	switch (packetType) {
	case 7: {
		if (HasAllMultibootFragments_ov027_021dd864(childId) == 0) goto notAllSet;
		return gMultibootFragmentReceiver_ov027_021e3424.pReceiveBuffer_4_ + (childId - 1) * 0x20;
	notAllSet:
		unsigned char fragmentIndex = packet[1];
		decodedPacket[2] = fragmentIndex;
		if (fragmentIndex > gMultibootFragmentReceiver_ov027_021e3424.fragmentCount_c_) {
			return 0;
		}
		VectorizedInvertedMemcpy(packet + 2, decodedPacket + 3, gMultibootFragmentReceiver_ov027_021e3424.fragmentSize_8_);
		decodeResult = (unsigned char*)func_ov027_021dd7d8(decodedPacket, childId);
		break;
	}
	case 8: {
		decodeResult = packet + 3;
		*(unsigned short*)(decodedPacket + 2) = packet[1];
		*(unsigned short*)(decodedPacket + 2) = *(unsigned short*)(decodedPacket + 2) | ((packet[2] << 8) & 0xff00);
		break;
	}
	case 9: {
		decodeResult = packet + 3;
		*(unsigned short*)(decodedPacket + 2) = packet[1];
		*(unsigned short*)(decodedPacket + 2) = *(unsigned short*)(decodedPacket + 2) | ((packet[2] << 8) & 0xff00);
		VectorizedInvertedMemcpy(decodeResult, decodedPacket + 4, gMultibootFragmentReceiver_ov027_021e3424.fragmentSize_8_);
		decodeResult = decodeResult + gMultibootFragmentReceiver_ov027_021e3424.fragmentSize_8_;
		break;
	}
	default:
		return 0;
	}
	return decodeResult;
}
