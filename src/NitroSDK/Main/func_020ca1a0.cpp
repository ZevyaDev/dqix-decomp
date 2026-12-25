#include <globaldefs.h>
#include "NitroSDK/DMA.h"
#include "NitroSDK/Interrupts.h"

extern "C" void func_020ca24c(void);

struct Struct_02111684_2 {
    char unknown_0_[4];
    int dmaChannel_4_;
    unsigned int sourceAddr_8_;
    unsigned int remainingLength_c_;
};
extern struct Struct_02111684_2 gGeometryFifoDMATransfer_02111684;

// USA: TransferNextGeometryFifoChunk_020ca1a0
extern "C" ARM void TransferNextGeometryFifoChunk_020ca1a0(void) {
    unsigned int sourceAddr;
    unsigned int chunkLength;
    if (gGeometryFifoDMATransfer_02111684.remainingLength_c_ == 0) return;
    chunkLength = gGeometryFifoDMATransfer_02111684.remainingLength_c_;
    if (chunkLength >= 0x1d8) chunkLength = 0x1d8;
    sourceAddr = gGeometryFifoDMATransfer_02111684.sourceAddr_8_;
    unsigned int remainingLength = *(unsigned int*)&gGeometryFifoDMATransfer_02111684.remainingLength_c_ - chunkLength;
    gGeometryFifoDMATransfer_02111684.remainingLength_c_ = remainingLength;
    gGeometryFifoDMATransfer_02111684.sourceAddr_8_ = sourceAddr + chunkLength;
    if (remainingLength == 0) {
        SetDMACompletionCallback(gGeometryFifoDMATransfer_02111684.dmaChannel_4_, (DMACompletionCallback)func_020ca24c, 0);
        ConfigureDMATransferAtomic(gGeometryFifoDMATransfer_02111684.dmaChannel_4_, sourceAddr, 0x04000400, 0xc4400000 | (chunkLength >> 2));
        AcknowledgeSpecificInterrupts(0x200000);
    } else {
        ConfigureDMATransferAtomic(gGeometryFifoDMATransfer_02111684.dmaChannel_4_, sourceAddr, 0x04000400, 0x84400000 | (chunkLength >> 2));
        AcknowledgeSpecificInterrupts(0x200000);
    }
}
