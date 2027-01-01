#include <globaldefs.h>

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


extern "C" void func_020c9be0(void);

struct Struct_ov027_021da690 {
	unsigned char unknown_0_[0x28];
	unsigned int loadAddress_28_;
	unsigned int size_2c_;
	unsigned char unknown_30_[0x38 - 0x30];
	unsigned int secondLoadAddress_38_;
	unsigned int secondSize_3c_;
};

struct Struct_ov027_021da690_2 {
	unsigned int unknown_0_;
	unsigned int loadAddress_4_;
	unsigned int size_8_;
	unsigned int flags_c_;
};

// USA: FillMultibootSegment_ov027_021da690
#pragma optimize_for_size off
extern "C" ARM void FillMultibootSegment_ov027_021da690(Struct_ov027_021da690 *romHeader, int *romAreaType, Struct_ov027_021da690_2 *segment, unsigned int *nextFreeAddress) {
	int areaType = *romAreaType;
	switch (areaType) {
	case 0: {
		unsigned int loadAddress = romHeader->loadAddress_28_;
		if (loadAddress >= 0x2000000 && loadAddress < 0x22c0000 && loadAddress + romHeader->size_2c_ <= 0x22c0000) {
			segment->size_8_ = romHeader->size_2c_;
			unsigned int validLoadAddress = romHeader->loadAddress_28_;
			segment->loadAddress_4_ = validLoadAddress;
			segment->unknown_0_ = validLoadAddress;
			segment->flags_c_ = segment->flags_c_ & ~1;
			return;
		}
		func_020c9be0();
		return;
	}
	case 1: {
		int isAreaInvalid = 0;
		int isFreeAddressUsed = 0;
		unsigned int size = romHeader->secondSize_3c_;
		unsigned int segmentEnd = romHeader->secondLoadAddress_38_ + size;
		unsigned int loadAddress = romHeader->secondLoadAddress_38_;
		if (loadAddress >= 0x2000000 && loadAddress < 0x23fe800) {
			if (segmentEnd <= 0x2300000) {
			} else if (segmentEnd < 0x23fe800 && size <= 0x40000) {
				isFreeAddressUsed = 1;
			} else {
				isAreaInvalid = 1;
			}
		} else {
			if (loadAddress < 0x37f8000) goto rangeFail2;
			if (loadAddress >= 0x37f8000 + 0x17000) goto rangeFail2;
			if (segmentEnd <= 0x37f8000 + 0x17000) {
				isFreeAddressUsed = 1;
			} else {
				isAreaInvalid = 1;
			}
			goto afterRange2;
		rangeFail2:
			isAreaInvalid = 1;
		afterRange2:;
		}
		if (isAreaInvalid == 1) {
			func_020c9be0();
		}
		segment->size_8_ = romHeader->secondSize_3c_;
		segment->loadAddress_4_ = romHeader->secondLoadAddress_38_;
		if (!isFreeAddressUsed) {
			segment->unknown_0_ = segment->loadAddress_4_;
		} else {
			segment->unknown_0_ = *nextFreeAddress;
			*nextFreeAddress = *nextFreeAddress + segment->size_8_;
		}
		segment->flags_c_ = (segment->flags_c_ & ~1) | 1;
		return;
	}
	case 2: {
		unsigned int headerAddress = 0x27ffe00;
		segment->size_8_ = 0x160;
		segment->loadAddress_4_ = headerAddress;
		segment->unknown_0_ = headerAddress;
		segment->flags_c_ = segment->flags_c_ & ~1;
		return;
	}
	default:
		return;
	}
}
