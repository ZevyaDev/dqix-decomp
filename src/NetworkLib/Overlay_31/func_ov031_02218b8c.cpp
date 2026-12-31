#include <globaldefs.h>
#include "std_library_functions.h"
#include "NitroSDK/Memory.h"

struct Struct_ov031_02218b8c { char* unknown_0_; char* unknown_4_; };
struct Struct_ov031_02218b8c_2 { Struct_ov031_02218b8c* pEntries_0_; int entryCapacity_4_; int entryCount_8_; };
extern char gHTTPHeaderEndSeparator_ov031_02249df8[];
extern char gHTTPStatusCodeSeparator_ov031_02249fb8[];
extern char gHTTPResultKey_ov031_02249fbc[];
extern char gHTTPOKStatusCode_ov031_02249fc8[];
extern char gHTTPLineBreak_ov031_02249e28[];
extern char gHTTPHeaderValueSeparator_ov031_02249fcc[];
extern char gResponseKeyValueSeparator_ov031_02249fd0[];
extern char gResponseFieldSeparator_ov031_02249fd4[];
extern "C" int func_ov031_02218a38(void* arg0, Struct_ov031_02218b8c_2* arg1, const char* arg2, const char* arg3);

// USA: ParseHTTPResponse_ov031_02218b8c
extern "C" ARM int ParseHTTPResponse_ov031_02218b8c(void* request, int isStatusOnly) {
    Struct_ov031_02218b8c_2 responseEntryList;
    char* responseText;
    char* headerEnd;
    char* bodyEnd;
    char* statusSeparator;
    char statusEndCharacter;
    char headerSeparatorCharacter;
    char* equalsSign;
    char valueEndCharacter;
    char* headerLine;
    char* headerValue;
    char* fieldValue;
    char* fieldKey;
    char equalsCharacter;
    char* fieldEnd;
    char* headerSeparator;
    char* headerLineEnd;
    int valueLength;
    responseEntryList.pEntries_0_ = (Struct_ov031_02218b8c*)((char*)request + 0x1000 + 0xa38);
    responseEntryList.entryCapacity_4_ = 0x20;
    responseEntryList.entryCount_8_ = 0;
    VectorizedMemset(responseEntryList.pEntries_0_, 0, 0x100);
    responseText = *(char**)((char*)request + 0x1000 + 0xa08);
    headerEnd = strstr(responseText, gHTTPHeaderEndSeparator_ov031_02249df8);
    if (headerEnd == NULL) return 0;
    bodyEnd = headerEnd + 4 + strlen(headerEnd + 4);
    statusSeparator = strstr(responseText, gHTTPStatusCodeSeparator_ov031_02249fb8);
    if (statusSeparator == NULL) return 0;
    statusEndCharacter = statusSeparator[4];
    statusSeparator[4] = 0;
    if (func_ov031_02218a38(request, &responseEntryList, gHTTPResultKey_ov031_02249fbc, statusSeparator + 1) != 1) {
        statusSeparator[4] = statusEndCharacter;
        return 0;
    }
    statusSeparator[4] = statusEndCharacter;
    if (isStatusOnly == 1 || strncmp(statusSeparator + 1, gHTTPOKStatusCode_ov031_02249fc8, 3) != 0) return 1;
    headerLine = strstr(statusSeparator + 5, gHTTPLineBreak_ov031_02249e28);
    if (headerLine == NULL) return 0;
    headerLine += 2;
    while (headerLine[0] != '\r' && headerLine[1] != '\n') {
        headerSeparator = strstr(headerLine, gHTTPHeaderValueSeparator_ov031_02249fcc);
        if (headerSeparator == NULL) break;
        headerSeparatorCharacter = *headerSeparator;
        headerValue = headerSeparator + 2;
        *headerSeparator = 0;
        headerLineEnd = strstr(headerValue, gHTTPLineBreak_ov031_02249e28);
        if (headerLineEnd == NULL) {
            *headerSeparator = headerSeparatorCharacter;
            break;
        }
        valueEndCharacter = *headerLineEnd;
        *headerLineEnd = 0;
        if (func_ov031_02218a38(request, &responseEntryList, headerLine, headerValue) != 1) {
            *headerSeparator = headerSeparatorCharacter;
            *headerLineEnd = valueEndCharacter;
            return 0;
        }
        valueLength = strlen(headerValue);
        *headerSeparator = headerSeparatorCharacter;
        *headerLineEnd = valueEndCharacter;
        headerLine = headerValue + valueLength + 2;
    }
    fieldKey = headerEnd + 4;
    if (fieldKey < bodyEnd) do {
        equalsSign = strstr(fieldKey, gResponseKeyValueSeparator_ov031_02249fd0);
        if (equalsSign == NULL) break;
        equalsCharacter = *equalsSign;
        fieldValue = equalsSign + 1;
        *equalsSign = 0;
        fieldEnd = strstr(fieldValue, gResponseFieldSeparator_ov031_02249fd4);
        if (fieldEnd == NULL) fieldEnd = strstr(fieldValue, gHTTPLineBreak_ov031_02249e28);
        if (fieldEnd != NULL) {
            valueEndCharacter = *fieldEnd;
            *fieldEnd = 0;
        }
        if (func_ov031_02218a38(request, &responseEntryList, fieldKey, fieldValue) != 1) {
            *equalsSign = equalsCharacter;
            if (fieldEnd != NULL) *fieldEnd = valueEndCharacter;
            return 0;
        }
        valueLength = strlen(fieldValue);
        *equalsSign = equalsCharacter;
        if (fieldEnd != NULL) *fieldEnd = valueEndCharacter;
        fieldKey = fieldValue + valueLength + 1;
    } while (fieldKey < bodyEnd);
    return 1;
}
