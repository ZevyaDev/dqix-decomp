#include <globaldefs.h>

extern "C" void* LockHTTPRequestQueue_ov031_02240310(void);
extern "C" int WakeHTTPWorker_ov031_022403f4(void);
extern "C" void UnlockHTTPRequestQueue_ov031_02240324(void);
extern "C" ARM int func_ov031_02240104(void* arg0);

struct Struct_ov031_02240ee8 {
    int isQueued_0_;
    char unknown_4_[0x34];
    int pFormFields_38_;
    char unknown_3c_[4];
    int requestMethod_40_;
};

extern int data_ov031_02290fc0;

// USA: QueueHTTPRequest_ov031_02240ee8
extern "C" ARM int QueueHTTPRequest_ov031_02240ee8(Struct_ov031_02240ee8* request) {
    int errorCode;
    if (request->isQueued_0_ != 0) {
        errorCode = 0xb;
        data_ov031_02290fc0 = errorCode;
        return errorCode - 0xc;
    }
    if (request->requestMethod_40_ == 1 && request->pFormFields_38_ == 0) {
        errorCode = 0xb;
        data_ov031_02290fc0 = errorCode;
        return errorCode - 0xc;
    }
    LockHTTPRequestQueue_ov031_02240310();
    int requestId = func_ov031_02240104(request);
    if (requestId >= 0) {
        request->isQueued_0_ = 1;
        WakeHTTPWorker_ov031_022403f4();
    } else {
        data_ov031_02290fc0 = 1;
    }
    UnlockHTTPRequestQueue_ov031_02240324();
    return requestId;
}
