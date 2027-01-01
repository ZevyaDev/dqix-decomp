#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov031_02218528 { char* pBuffer_0_; char* pWritePosition_4_; char* pEnd_8_; int size_c_; };
extern "C" int GrowHTTPRequestText_ov031_0221883c(void* request, Struct_ov031_02218528* requestText, int extraSize);
extern "C" int FormatToSizedBuffer_020c7170(char* buffer, unsigned long bufferSize, const char* format, ...);

extern char gHeaderLineFormat_ov031_02249ed0[];
extern char gHTTPHeaderEndSeparator_ov031_02249df8[];

// USA: AddHeaderToRequest_ov031_02218528
extern "C" ARM int AddHeaderToRequest_ov031_02218528(void* request, const char* headerName, const char* headerValue) {
	char* requestTextBase = (char*)request + 0x1f8;
	Struct_ov031_02218528* requestText = (Struct_ov031_02218528*)(requestTextBase + 0x1800);
	int lineLength = strlen(headerValue);
	lineLength += (strlen(gHeaderLineFormat_ov031_02249ed0) - 4) + strlen(headerName);

	int freeSpace = requestText->pEnd_8_ - requestText->pWritePosition_4_;
	if (lineLength + 1 > freeSpace) {
		int extraSize = lineLength - freeSpace + 1;
		if (GrowHTTPRequestText_ov031_0221883c(request, requestText, extraSize) == 0) {
			return 1;
		}
	}

	char* headerEnd = strstr(requestText->pBuffer_0_, gHTTPHeaderEndSeparator_ov031_02249df8);
	char overwrittenCharacter = headerEnd[2];
	char* insertPosition = headerEnd + 2;
	int tailSize = strlen(insertPosition) + 1;
	memmove(insertPosition + lineLength, insertPosition, tailSize);
	int writtenLength = FormatToSizedBuffer_020c7170(insertPosition, lineLength + 1, gHeaderLineFormat_ov031_02249ed0, headerName, headerValue);
	insertPosition[writtenLength] = overwrittenCharacter;
	requestText->pWritePosition_4_ = requestText->pWritePosition_4_ + lineLength;
	return 0;
}
