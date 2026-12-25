#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" char* FindHTTPResponseValue_ov031_02218e2c(void*, const char*);
extern "C" int func_ov031_0221ac6c(const char*, unsigned int, char*, int);

// USA: DecodeHTTPResponseValue_ov031_02218e84
extern "C" ARM int DecodeHTTPResponseValue_ov031_02218e84(void* request, int label, char* decodedText, int bufferSize) {
    char* encodedValue = FindHTTPResponseValue_ov031_02218e2c(request, (const char*)label);
    if (encodedValue == NULL) return 0;
    int decodedLength = func_ov031_0221ac6c(encodedValue, strlen(encodedValue), decodedText, bufferSize);
    if (decodedLength == -1 || (unsigned int)decodedLength >= (unsigned int)bufferSize) return decodedLength;
    decodedText[decodedLength] = 0;
    return decodedLength;
}
