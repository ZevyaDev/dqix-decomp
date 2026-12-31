#include <globaldefs.h>

struct Struct_ov031_0223ea84 {
    char unknown_0_[4];
    int bodyLength_4_;
    int isSuccessful_8_;
    char unknown_c_[0xc];
    int pBuffer_18_;
};

// USA: GetHTTPResponseBody_ov031_022412e8
extern "C" ARM int GetHTTPResponseBody_ov031_022412e8(Struct_ov031_0223ea84* response, int* outBody) {
    if (response->isSuccessful_8_ == 0 || response->bodyLength_4_ == 0) {
        return -1;
    }
    *outBody = response->pBuffer_18_;
    return response->bodyLength_4_;
}
