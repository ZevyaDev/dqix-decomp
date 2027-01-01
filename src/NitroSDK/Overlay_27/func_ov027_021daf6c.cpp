#include <globaldefs.h>

struct Struct_ov027_021dd940_6 {
    unsigned char unknown_0_[0x1c];
    void* pCurrentHostInfo_1c_;
    void* pChunkData_20_;
    unsigned char state_24_;
    unsigned char unknown_25_[0x28 - 0x25];
    unsigned char chunkCount_28_;
};

extern Struct_ov027_021dd940_6 gMultibootHostInfoSender_ov027_021dd940;

// USA: BeginMultibootHostInfoChunkSend_ov027_021daf6c
extern "C" ARM void BeginMultibootHostInfoChunkSend_ov027_021daf6c(void) {
    if (gMultibootHostInfoSender_ov027_021dd940.state_24_ != 2) return;
    void* currentHostInfo = gMultibootHostInfoSender_ov027_021dd940.pCurrentHostInfo_1c_;
    switch (*((unsigned char*)currentHostInfo + 0x4b2)) {
        case 0:
            gMultibootHostInfoSender_ov027_021dd940.chunkCount_28_ = 9;
            gMultibootHostInfoSender_ov027_021dd940.pChunkData_20_ = currentHostInfo;
            break;
        default:
            gMultibootHostInfoSender_ov027_021dd940.chunkCount_28_ = 4;
            gMultibootHostInfoSender_ov027_021dd940.pChunkData_20_ = (char*)currentHostInfo + 0x220;
            break;
    }
    gMultibootHostInfoSender_ov027_021dd940.state_24_ = 3;
}
