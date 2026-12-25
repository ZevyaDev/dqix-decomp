#include <globaldefs.h>

struct Struct_ov031_022063ec_2 { char unknown_0_[0x100]; unsigned short writeOffset_100_; unsigned short readOffset_102_; };
struct Struct_ov031_022063ec { char unknown_0_[0x68]; Struct_ov031_022063ec_2* pSendWorker_68_; };

// USA: GetFreeSendBufferLength_ov031_022063ec
extern "C" ARM int GetFreeSendBufferLength_ov031_022063ec(Struct_ov031_022063ec* socket) {
    Struct_ov031_022063ec_2* sendWorker = socket->pSendWorker_68_;
    int sendBufferSize = *(int*)((char*)sendWorker + 0xf8);
    volatile unsigned short* writeOffsetAddress = &sendWorker->writeOffset_100_;
    unsigned short writeOffset = *writeOffsetAddress;
    int freeLength = sendWorker->readOffset_102_ - writeOffset - 1;
    if (freeLength < 0) freeLength += sendBufferSize;
    return freeLength;
}
