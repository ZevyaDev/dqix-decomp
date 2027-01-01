#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" int AddHeaderToRequest_ov031_02218528(void* request, void* headerName, void* headerValue);
extern "C" int FormatToSizedBuffer_020c7170(char*, unsigned long, const char*, ...);

extern int gConnectionHeader_ov031_02249de4;
extern int gConnectionCloseValue_ov031_02249df0;
extern char gHTTPHeaderEndSeparator_ov031_02249df8;
extern const char gContentLengthFormat_ov031_02249e00[];
extern int gContentLengthHeader_ov031_02249e04;

// USA: AddConnectionAndContentLengthHeaders_ov031_02217d1c
extern "C" ARM int AddConnectionAndContentLengthHeaders_ov031_02217d1c(void* request) {
    if (AddHeaderToRequest_ov031_02218528(request, &gConnectionHeader_ov031_02249de4, &gConnectionCloseValue_ov031_02249df0) != 0) {
        return 1;
    }
    char* headerEnd = strstr(*(char**)((char*)request + 0x1000 + 0x9f8), &gHTTPHeaderEndSeparator_ov031_02249df8);
    int contentLength = strlen(headerEnd + 4);
    if (contentLength != 0) {
        char contentLengthText[8];
        FormatToSizedBuffer_020c7170(contentLengthText, 7, gContentLengthFormat_ov031_02249e00, contentLength);
        if (AddHeaderToRequest_ov031_02218528(request, &gContentLengthHeader_ov031_02249e04, contentLengthText) != 0) {
            return 1;
        }
    }
    return 0;
}
