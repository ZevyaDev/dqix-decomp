#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern unsigned char gUserIdScrambleByteOrder_ov031_022460c4[];
extern unsigned char gUserIdScrambleNibbleTable_ov031_022460cc[];

// USA: MakeFallbackUserId_ov031_0221be64
extern "C" ARM unsigned long long MakeFallbackUserId_ov031_0221be64(unsigned int variationNumber, unsigned int macAddressLowBytes, unsigned int isOtherMACPrefix, unsigned int arg3) {
	union { unsigned long long unknown_0_; unsigned char unknown1_0_[8]; } userIdBits;
	unsigned char unmovedBytes[8];
	unsigned char* firstXorByte;
	unsigned char* substitutedByte;
	unsigned char* lastXorByte;
	unsigned char* unmovedByte;
	unsigned char* byteOrderEntry;
	int firstXorCount;
	int substitutionCount;
	int movedByteCount;
	int lastXorCount;

	userIdBits.unknown_0_ = ((unsigned long long)arg3 & 3) | (((unsigned long long)isOtherMACPrefix & 1) << 2) |
	    (((unsigned long long)macAddressLowBytes & 0xffffff) << 3) | (((unsigned long long)variationNumber & 0xffff) << 27);
	firstXorByte = userIdBits.unknown1_0_;
	firstXorCount = 0;
	do {
		*firstXorByte ^= 0xd6;
		firstXorByte++;
		firstXorCount++;
	} while (firstXorCount < 6);
	substitutedByte = userIdBits.unknown1_0_;
	substitutionCount = 0;
	do {
		*substitutedByte = (gUserIdScrambleNibbleTable_ov031_022460cc[(*substitutedByte >> 4) & 0xf] << 4) | gUserIdScrambleNibbleTable_ov031_022460cc[*substitutedByte & 0xf];
		substitutedByte++;
		substitutionCount++;
	} while (substitutionCount < 5);
	VectorizedInvertedMemcpy(userIdBits.unknown1_0_, unmovedBytes, 8);
	unmovedByte = unmovedBytes;
	byteOrderEntry = gUserIdScrambleByteOrder_ov031_022460c4;
	movedByteCount = 0;
	do {
		userIdBits.unknown1_0_[*byteOrderEntry] = *unmovedByte;
		unmovedByte++;
		byteOrderEntry++;
		movedByteCount++;
	} while (movedByteCount < 5);
	userIdBits.unknown1_0_[7] = 0;
	userIdBits.unknown1_0_[6] = 0;
	userIdBits.unknown1_0_[5] &= 7;
	userIdBits.unknown_0_ <<= 1;
	userIdBits.unknown1_0_[0] |= (userIdBits.unknown1_0_[5] >> 3) & 1;
	lastXorByte = userIdBits.unknown1_0_;
	lastXorCount = 0;
	do {
		*lastXorByte ^= 0x67;
		lastXorByte++;
		lastXorCount++;
	} while (lastXorCount < 6);
	userIdBits.unknown1_0_[7] = 0;
	userIdBits.unknown1_0_[6] = 0;
	userIdBits.unknown1_0_[5] &= 7;
	return userIdBits.unknown_0_;
}
