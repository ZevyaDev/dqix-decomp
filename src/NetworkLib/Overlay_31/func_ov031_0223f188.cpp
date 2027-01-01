#include <globaldefs.h>

extern int data_ov031_02290dc4;
extern int data_ov031_02290dbc;
extern "C" void* LockAuthenticationRequest_ov031_0223fa0c(void);
extern "C" void UnlockAuthenticationRequest_ov031_0223fa20(void);
struct Struct_ov031_0223edb4;
extern "C" void DiscardDownloadRequest_ov031_0223edb4(void* context, struct Struct_ov031_0223edb4* request);
extern "C" int QueueHTTPRequest_ov031_02240ee8(struct Struct_ov031_0223edb4* request);

struct Struct_ov031_0223f188 { int requestId_0_; };

// USA: StartDownloadRequest_ov031_0223f188
extern "C" ARM int StartDownloadRequest_ov031_0223f188(Struct_ov031_0223f188* context, struct Struct_ov031_0223edb4* request) {
    LockAuthenticationRequest_ov031_0223fa0c();
    int requestId = QueueHTTPRequest_ov031_02240ee8(request);
    context->requestId_0_ = requestId;
    data_ov031_02290dc4 = requestId;
    UnlockAuthenticationRequest_ov031_0223fa20();
    if (context->requestId_0_ >= 0) {
        return 1;
    }
    DiscardDownloadRequest_ov031_0223edb4(context, request);
    data_ov031_02290dbc = 3;
    return 0;
}
