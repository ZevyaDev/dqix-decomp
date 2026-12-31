#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" int EncodeBase64_ov031_0221aae4(unsigned char* sourceBytes, unsigned int sourceLength, char* outText, unsigned int bufferSize);
extern "C" int GrowHTTPRequestText_ov031_0221883c(void* request, void* requestText, int extraSize);
extern "C" int FormatToSizedBuffer_020c7170(char* buffer, unsigned long bufferSize, const char* format, ...);

extern const char gFirstFormFieldFormat_ov031_02249edc[];
extern const char gNextFormFieldFormat_ov031_02249ee0[];

struct Struct_ov031_02218604 {
    char* unknown_0_;
    char* pWritePosition_4_;
    char* pEnd_8_;
    int unknown_c_;
};

struct Struct_ov031_02218604_2 {
    char unknown_0_[0x19f4];
    int formFieldCount_19f4_;
    Struct_ov031_02218604 requestText_19f8_;
};

// USA: AddFormFieldToRequest_ov031_02218604
extern "C" ARM int AddFormFieldToRequest_ov031_02218604(Struct_ov031_02218604_2* request, const char* fieldKey, void* fieldValue, int valueLength) {
    int encodedLength;
    Struct_ov031_02218604* requestText = &request->requestText_19f8_;
    const char* fieldFormat = request->formFieldCount_19f4_ == 0 ? gFirstFormFieldFormat_ov031_02249edc : gNextFormFieldFormat_ov031_02249ee0;
    int formatLength;
    int requiredLength;
    int freeSpace;
    int keyTextLength;
    char* writePosition;

    request->formFieldCount_19f4_ = request->formFieldCount_19f4_ + 1;
    encodedLength = EncodeBase64_ov031_0221aae4(static_cast<unsigned char*>(fieldValue), valueLength, 0, 0);
    formatLength = (int)strlen(fieldFormat);
    requiredLength = encodedLength + (formatLength - 2 + (int)strlen(fieldKey));
    writePosition = requestText->pWritePosition_4_;
    freeSpace = requestText->pEnd_8_ - writePosition;
    if (requiredLength > freeSpace) {
        if (GrowHTTPRequestText_ov031_0221883c(request, requestText, requiredLength - freeSpace + 1) == 0) {
            return 1;
        }
        writePosition = requestText->pWritePosition_4_;
        freeSpace = requestText->pEnd_8_ - writePosition;
    }
    keyTextLength = FormatToSizedBuffer_020c7170(writePosition, freeSpace, fieldFormat, fieldKey);
    requestText->pWritePosition_4_ = requestText->pWritePosition_4_ + keyTextLength;
    if (EncodeBase64_ov031_0221aae4(static_cast<unsigned char*>(fieldValue), valueLength, requestText->pWritePosition_4_, requestText->pEnd_8_ - requestText->pWritePosition_4_ - 1) >= 0) {
        requestText->pWritePosition_4_ = requestText->pWritePosition_4_ + encodedLength;
        *requestText->pWritePosition_4_ = 0;
        return 0;
    }
    return 1;
}
