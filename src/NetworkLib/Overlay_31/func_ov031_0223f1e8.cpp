#include <globaldefs.h>

extern int gCountActionValue_ov031_02249418;
extern int gDownloadCountResponseBuffer_ov031_02290f08;

struct Struct_ov031_0223edb4;
extern "C" int CreateDownloadRequest_ov031_0223ede0(void** outContext, void** outRequest, void* action, void* responseBuffer, int responseBufferSize, int optionalLogText);
extern "C" int StartDownloadRequest_ov031_0223f188(void* context, struct Struct_ov031_0223edb4* request);

struct Struct_ov031_0223f1e8 { unsigned char unknown_0_[4]; int requestKind_4_; unsigned char unknown_8_[8]; int pEntryCount_10_; };

// USA: func_ov031_0223f1e8
extern "C" ARM int func_ov031_0223f1e8(int arg0) {
    Struct_ov031_0223f1e8* var0;
    struct Struct_ov031_0223edb4* var1;
    int var2 = 0x80;
    int var3 = 0;
    if (CreateDownloadRequest_ov031_0223ede0((void**)&var0, (void**)&var1, &gCountActionValue_ov031_02249418, &gDownloadCountResponseBuffer_ov031_02290f08, var2, var3) == 0) {
        return 0;
    }
    var0->requestKind_4_ = 1;
    var0->pEntryCount_10_ = arg0;
    int var4 = StartDownloadRequest_ov031_0223f188((void*)var0, var1);
    return var4 != 0;
}
