#include <globaldefs.h>

struct Struct_ov031_0223ffb0 {
	char unknown_0_[0x44];
	char multipartBoundary_44_[0x14];
};

extern "C" int SearchForBytes_ov031_02242f84(const signed char* bytes, int length, const signed char* soughtBytes, int soughtLength);
extern "C" char GetNextAlphanumericCharacter_ov031_0223ff7c(unsigned char character);
extern char gMultipartBoundary_ov031_022494c0[];

// USA: ChangeMultipartBoundaryIfInValue_ov031_0223ffb0
extern "C" ARM int ChangeMultipartBoundaryIfInValue_ov031_0223ffb0(Struct_ov031_0223ffb0* request, const signed char* value, int valueLength) {
	if (SearchForBytes_ov031_02242f84(value, valueLength, (const signed char*)&request->multipartBoundary_44_[2], 0x12) < 0) {
		return 1;
	}

	for (int i = 0x13; i >= 2; i--) {
		char boundaryCharacter = request->multipartBoundary_44_[i];
		for (;;) {
			boundaryCharacter = GetNextAlphanumericCharacter_ov031_0223ff7c(boundaryCharacter);
			request->multipartBoundary_44_[i] = boundaryCharacter;
			if (boundaryCharacter == gMultipartBoundary_ov031_022494c0[i]) {
				break;
			}
			if (SearchForBytes_ov031_02242f84(value, valueLength, (const signed char*)&request->multipartBoundary_44_[2], 0x12) < 0) {
				return 1;
			}
		}
	}

	return 0;
}
