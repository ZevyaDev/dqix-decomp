#include <globaldefs.h>

extern "C" unsigned int _u32_div_f(unsigned int arg0, unsigned int arg1);
extern "C" int IsMultibootSegmentAddressValid_ov027_021daa34(int segmentIndex, int loadAddress, int size);
extern void *gMultibootParent_ov027_021e33ec;

struct Struct_ov027_021da808 {
	int segmentOffsets_0_[3];
	unsigned short unknown_c_[3];
	unsigned short blockCount_12_;
};

struct Struct_ov027_021da808_2 {
	int unknown_0_;
	int loadAddress_4_;
	int size_8_;
	int unknown_c_;
};

// USA: FillMultibootBlockLayout_ov027_021da808
extern "C" ARM int FillMultibootBlockLayout_ov027_021da808(Struct_ov027_021da808 *blockLayout, void *romInfo) {
	Struct_ov027_021da808_2 *segments;
	unsigned short *firstBlockNumbers = (unsigned short *)((char *)blockLayout + 0xc);
	int segmentOffset = 0;
	if (romInfo == NULL) {
		return 0;
	}
	unsigned char i = 0;
	do {
		blockLayout->segmentOffsets_0_[i] = segmentOffset;
		segmentOffset += *(int *)((char *)romInfo + i * 0x10 + 0x14);
		i++;
	} while (i < 3);
	firstBlockNumbers[0] = 0;
	segments = (Struct_ov027_021da808_2 *)((char *)romInfo + 0xc);
	Struct_ov027_021da808_2 *segment;
	int segmentSize;
	unsigned char segmentIndex = 0;
	do {
		segment = &segments[segmentIndex];
		int blockSize = *(int *)((char *)gMultibootParent_ov027_021e33ec + 0x1000 + 0x318);
		segmentSize = segment->size_8_;
		unsigned int segmentBlockCount = _u32_div_f(segmentSize + blockSize - 1, blockSize);
		unsigned short nextBlockNumber = (unsigned short)(firstBlockNumbers[segmentIndex] + (unsigned short)segmentBlockCount);
		int loadAddress = segment->loadAddress_4_;
		if (!IsMultibootSegmentAddressValid_ov027_021daa34(segmentIndex, loadAddress, segmentSize)) {
			return 0;
		}
		if (segmentIndex < 2) {
			unsigned short *segmentFirstBlockNumber = firstBlockNumbers + segmentIndex;
			segmentFirstBlockNumber[1] = nextBlockNumber;
		} else {
			blockLayout->blockCount_12_ = nextBlockNumber;
		}
		segmentIndex++;
	} while (segmentIndex < 3);
	return 1;
}
