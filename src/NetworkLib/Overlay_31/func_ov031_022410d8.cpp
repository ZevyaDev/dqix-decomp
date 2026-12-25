#include <globaldefs.h>

struct Struct_ov031_022410d8 { int headerLength_0_; };

extern "C" int FindNextHTTPHeaderLine_ov031_022404e8(Struct_ov031_022410d8* response, int startPosition, int endPosition, int* outColonPosition);
extern "C" int func_ov031_022405b8(Struct_ov031_022410d8* arg0, int arg1, int arg2);
extern "C" int CompareHTTPHeaderText_ov031_02240628(Struct_ov031_022410d8* response, int position, int endPosition, const char* text, int terminator);

// USA: FindHTTPHeaderValue_ov031_022410d8
extern "C" ARM int FindHTTPHeaderValue_ov031_022410d8(Struct_ov031_022410d8* response, const char* headerName, int* outValuePosition) {
	int colonPosition;
	int linePosition = FindNextHTTPHeaderLine_ov031_022404e8(response, 0xc, response->headerLength_0_, &colonPosition);
	if (linePosition <= 0) {
		goto fail;
	}
	{
		int nextLinePosition;
		do {
			nextLinePosition = FindNextHTTPHeaderLine_ov031_022404e8(response, linePosition, response->headerLength_0_, &colonPosition);
			if (colonPosition > 0 && CompareHTTPHeaderText_ov031_02240628(response, linePosition, colonPosition, headerName, 0) == 0) {
				if (colonPosition + 1 < response->headerLength_0_) {
					// volatile read: the ROM reloads the length here instead of reusing the
					// register from the bounds check above.
					int positionAfterValueLine = FindNextHTTPHeaderLine_ov031_022404e8(response, colonPosition + 1, *(volatile int*)response, 0);
					int valueEnd;
					if (positionAfterValueLine <= 0) {
						valueEnd = response->headerLength_0_;
					} else {
						if (positionAfterValueLine < 2) {
							return -1;
						}
						valueEnd = positionAfterValueLine - 2;
					}
					int valueStart = func_ov031_022405b8(response, colonPosition + 1, valueEnd);
					if (valueStart < 0) {
						valueStart = valueEnd;
					}
					*outValuePosition = valueStart;
					return valueEnd - valueStart;
				}
				return 0;
			}
			linePosition = nextLinePosition;
		} while (nextLinePosition > 0);
	}
fail:
	return -1;
}
