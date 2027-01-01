#include <globaldefs.h>

#if defined(jpn)
#define func_020ca390 func_020cbe5c
#endif


struct Struct_ov027_021e33ec_4 {
	void *pMultibootParent_0_;
};

extern struct Struct_ov027_021e33ec_4 gMultibootParent_ov027_021e33ec;

extern "C" int SendMultibootDatalessPacket_ov027_021d96c4(unsigned char packetType, int childMask);
extern "C" int SendMultibootROMInfo_ov027_021d9704(void);
extern "C" int SendMultibootFileBlock_ov027_021d9940(void);
extern "C" void func_020ca390(int val, void *dst, unsigned int nBytes);

// USA: SendNextMultibootPacket_ov027_021d9bdc
#pragma optimize_for_size off
extern "C" ARM int SendNextMultibootPacket_ov027_021d9bdc(void) {
	unsigned short childMasks[5];
	func_020ca390(0, childMasks, 0xa);

	unsigned short childId = 1;
	char *parent = (char*)gMultibootParent_ov027_021e33ec.pMultibootParent_0_;
	do {
		int childState = *(int*)(parent + (childId << 2) + 0x14e4);
		switch (childState) {
		case 2: childMasks[0] |= 1 << childId; break;
		case 5: childMasks[1] |= 1 << childId; break;
		case 4: childMasks[2] |= 1 << childId; break;
		case 8: childMasks[3] |= 1 << childId; break;
		case 11: childMasks[4] |= 1 << childId; break;
		default: break;
		}
		childId++;
	} while (childId <= 0xf);

	int sendResult;
	if (childMasks[3] != 0) {
		sendResult = SendMultibootDatalessPacket_ov027_021d96c4(5, childMasks[3]);
	} else if (childMasks[0] != 0) {
		sendResult = SendMultibootDatalessPacket_ov027_021d96c4(1, childMasks[0]);
	} else if (childMasks[4] != 0) {
		sendResult = SendMultibootDatalessPacket_ov027_021d96c4(6, childMasks[4]);
	} else if (childMasks[2] != 0) {
		sendResult = SendMultibootDatalessPacket_ov027_021d96c4(2, childMasks[2]);
	} else if (childMasks[1] != 0) {
		sendResult = SendMultibootROMInfo_ov027_021d9704();
	} else {
		sendResult = SendMultibootFileBlock_ov027_021d9940();
	}

	if (sendResult == 0x15) {
		return SendMultibootDatalessPacket_ov027_021d96c4(0, 0xffff);
	}
	return sendResult;
}
