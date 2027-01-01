#include <globaldefs.h>

struct Struct_ov031_0223ea84;
extern "C" int GetHTTPResponseBody_ov031_022412e8(Struct_ov031_0223ea84*, int*);
extern "C" int ParseDecimal_ov031_0223fb8c(const char*, int);

struct Struct_ov031_0223f6ec {
    unsigned char unknown_0_[0x10];
    int* pEntryCount_10_;
};

// USA: ParseDownloadFileCount_ov031_0223f6ec
extern "C" ARM int ParseDownloadFileCount_ov031_0223f6ec(Struct_ov031_0223ea84* response, Struct_ov031_0223f6ec* context) {
    int bodyText;
    int bodyLength = GetHTTPResponseBody_ov031_022412e8(response, &bodyText);
    if (bodyLength >= 0) {
        *context->pEntryCount_10_ = ParseDecimal_ov031_0223fb8c((const char*)bodyText, bodyLength);
        return *context->pEntryCount_10_ >= 0;
    }
    return 0;
}
