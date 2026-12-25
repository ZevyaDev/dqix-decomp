#include <globaldefs.h>

struct Struct_ov031_02240410 { void* pNextBlock_0_; };
extern "C" void LocateHTTPHeaderByte_ov031_02240410(void* response, int position, Struct_ov031_02240410** outBlock, int* outOffset);
extern "C" signed char ReadNextHTTPHeaderByte_ov031_0224046c(void* response, void** block, int* offset);

// USA: FindNextHTTPHeaderLine_ov031_022404e8
extern "C" ARM int FindNextHTTPHeaderLine_ov031_022404e8(void* response, int startPosition, int endPosition, int* outColonPosition) {
	int isAfterCarriageReturn = 0;
	if (outColonPosition) {
		*outColonPosition = -1;
	}
	if (startPosition >= endPosition) {
		goto fail;
	}
	Struct_ov031_02240410* block;
	int offset;
	LocateHTTPHeaderByte_ov031_02240410(response, startPosition, &block, &offset);
	if (startPosition >= endPosition) {
		goto fail;
	}
	int position = startPosition;
	do {
		signed char character = ReadNextHTTPHeaderByte_ov031_0224046c(response, (void**)&block, &offset);
		if (character == ':' && outColonPosition && *outColonPosition < 0) {
			*outColonPosition = position;
		}
		if (!isAfterCarriageReturn) {
			if (character == '\r') {
				isAfterCarriageReturn = 1;
			}
		} else {
			if (character == '\n') {
				return (position == endPosition - 1) ? 0 : position + 1;
			}
			isAfterCarriageReturn = 0;
		}
		position++;
	} while (position < endPosition);
fail:
	return -1;
}
