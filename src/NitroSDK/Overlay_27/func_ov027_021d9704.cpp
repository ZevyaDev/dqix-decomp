#if defined(jpn)
#define R(j,u) (j)
#define data_ov015_02193d14 data_ov015_02194844
#define data_ov015_02193d2c data_ov015_0219485c
#define data_ov015_02193d38 data_ov015_02194868
#define data_ov027_021dd8e0 data_ov027_021de1a0
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern void *gMultibootParent_ov027_021e33ec;
extern unsigned char data_ov027_021dd8e0;

extern "C" void VectorizedMemset(void *dst, int val, int size);
extern "C" void VectorizedInvertedMemcpy(const void *src, void *dst, int size);

struct Struct_ov027_021d9704 {
	unsigned char packetType_0_;
	unsigned short fileIndex_2_;
	unsigned short unknown_4_;
};

extern "C" void *WriteMultibootPacketHeader_ov027_021dd638(struct Struct_ov027_021d9704 *packetHeader, void *packet);
extern "C" int SendMultibootParentPacket_ov027_021dab00(int packetSize, int childMask, void *packet);

#pragma optimize_for_size off
// USA: SendMultibootROMInfo_ov027_021d9704
extern "C" ARM int SendMultibootROMInfo_ov027_021d9704(void) {
	unsigned char waitingChildCounts[16];
	signed char fileIndex = -1;
	unsigned short childMask = 0;
	unsigned char nextFileIndex;
	unsigned short childId;
	unsigned char checkedCount;
	char *parent;

	VectorizedMemset(waitingChildCounts, 0, 16);

	parent = (char *)gMultibootParent_ov027_021e33ec;

	childId = 1;
	do {
		if (*(int *)(parent + 0x1000 + childId * 4 + 0x4e4) == 5) {
			signed char childFileIndex = *(signed char *)(parent + 0x1500 + childId + 0x25);
			waitingChildCounts[childFileIndex]++;
		}
		childId++;
	} while (childId <= 15);

	nextFileIndex = data_ov027_021dd8e0;
	checkedCount = 0;
	do {
		nextFileIndex = (nextFileIndex + 1) % 16;
		if (*(unsigned char *)(parent + nextFileIndex * 0x5d4 + 0x1000 + 0xd52) != 0 && waitingChildCounts[nextFileIndex] != 0) {
			fileIndex = (signed char)nextFileIndex;
			break;
		}
		checkedCount++;
	} while (checkedCount < 16);

	if (fileIndex == -1) {
		return 0x15;
	}

	data_ov027_021dd8e0 = fileIndex;

	childId = 1;
	do {
		if (*(int *)(parent + 0x1000 + childId * 4 + 0x4e4) == 5) {
			if (fileIndex == *(signed char *)(parent + 0x1500 + childId + 0x25)) {
				childMask |= (1 << childId);
			}
		}
		childId++;
	} while (childId <= 15);

	{
		struct Struct_ov027_021d9704 packetHeader;
		void *packetBody;

		packetHeader.packetType_0_ = 3;
		packetHeader.fileIndex_2_ = (unsigned short)fileIndex;
		packetBody = WriteMultibootPacketHeader_ov027_021dd638(&packetHeader, parent);
		if (packetBody != NULL) {
			VectorizedInvertedMemcpy((char *)gMultibootParent_ov027_021e33ec + 0x1400 + 0x388 + fileIndex * 0x5d4, packetBody, 0xe4);
		}
	}

	return SendMultibootParentPacket_ov027_021dab00(0xea, childMask, gMultibootParent_ov027_021e33ec);
}
