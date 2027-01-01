#include <globaldefs.h>

struct Struct_ov004_0215c974 { char unknown_0_[0xb0]; int pDownloadBuffer_b0_; int downloadBufferSize_b4_; };

// USA: SetMenuDownloadBuffer_ov011_02184534
extern "C" ARM void SetMenuDownloadBuffer_ov011_02184534(struct Struct_ov004_0215c974* menu, int downloadBuffer, int downloadBufferSize) {
    menu->pDownloadBuffer_b0_ = downloadBuffer;
    menu->downloadBufferSize_b4_ = downloadBufferSize;
}
