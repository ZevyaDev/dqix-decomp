#include <globaldefs.h>

struct Struct_ov027_021dd940_4 {
    unsigned char unknown_0_[0x24];
    unsigned char state_24_;
};

extern "C" {
    int SelectNextMultibootHostInfo_ov027_021daecc();
    void BeginMultibootHostInfoChunkSend_ov027_021daf6c();
    void SendMultibootHostInfoChunk_ov027_021dafc0(int, int, int);
    void BeginMultibootConsoleListSend_ov027_021db124();
    void func_ov027_021db154(int, int, int);
}

extern Struct_ov027_021dd940_4 gMultibootHostInfoSender_ov027_021dd940;

// USA: SendNextMultibootHostInfo_ov027_021dae40
extern "C" ARM void SendNextMultibootHostInfo_ov027_021dae40(int gameId, int sessionId, int hostFlags) {
    for (;;) {
        switch (gMultibootHostInfoSender_ov027_021dd940.state_24_) {
            case 0:
            case 1:
                if (SelectNextMultibootHostInfo_ov027_021daecc() == 0)
                    return;
                break;
            case 2:
                BeginMultibootHostInfoChunkSend_ov027_021daf6c();
                break;
            case 3:
                SendMultibootHostInfoChunk_ov027_021dafc0(gameId, sessionId, hostFlags);
                return;
            case 4:
                BeginMultibootConsoleListSend_ov027_021db124();
                break;
            case 5:
                func_ov027_021db154(gameId, sessionId, hostFlags);
                return;
            case 6:
            default:
                break;
        }
    }
}
