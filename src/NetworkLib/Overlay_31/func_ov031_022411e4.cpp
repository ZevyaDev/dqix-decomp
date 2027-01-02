#include <globaldefs.h>

extern "C" void (* volatile gHTTPFreeFunction_ov031_02290fc8)(void*);
extern "C" void* (* volatile gHTTPAllocateFunction_ov031_02290fc4)(int, int);
extern "C" int FindHTTPHeaderValue_ov031_022410d8(void* response, void* headerName, int* outValuePosition);
extern "C" void CopyHTTPHeaderBytes_ov031_022406f8(void* response, void* destination, int position, int length);
extern "C" int func_ov031_02241534(const char* arg0, const char* arg1);
extern const char gHTTPStatusCodeKey_ov031_0224c784[];

struct Struct_ov031_022411e4 {
    unsigned char unknown_0_[0x8];
    int isSuccessful_8_;
    unsigned char unknown_c_[8];
    void* pHeaderValue_14_;
};

// USA: GetHTTPHeaderValue_ov031_022411e4
extern "C" ARM int GetHTTPHeaderValue_ov031_022411e4(Struct_ov031_022411e4* response, void* headerName, void** outHeaderValue) {
    if (response->isSuccessful_8_ == 0) return -1;
    if (response->pHeaderValue_14_) {
        gHTTPFreeFunction_ov031_02290fc8(response->pHeaderValue_14_);
        response->pHeaderValue_14_ = 0;
    }
    int valuePosition;
    int valueLength = FindHTTPHeaderValue_ov031_022410d8(response, headerName, &valuePosition);
    if (valueLength >= 0) {
        void* valueText = gHTTPAllocateFunction_ov031_02290fc4(valueLength + 1, 4);
        response->pHeaderValue_14_ = valueText;
        *((char*)valueText + valueLength) = 0;
        CopyHTTPHeaderBytes_ov031_022406f8(response, response->pHeaderValue_14_, valuePosition, valueLength);
        *outHeaderValue = response->pHeaderValue_14_;
        return valueLength;
    }
    int nameDifference = func_ov031_02241534(gHTTPStatusCodeKey_ov031_0224c784, (const char*)headerName);
    if (nameDifference != 0) return -1;
    void* statusCodeText = gHTTPAllocateFunction_ov031_02290fc4(4, 4);
    response->pHeaderValue_14_ = statusCodeText;
    *((char*)statusCodeText + 3) = 0;
    CopyHTTPHeaderBytes_ov031_022406f8(response, response->pHeaderValue_14_, 9, 3);
    *outHeaderValue = response->pHeaderValue_14_;
    return 3;
}
