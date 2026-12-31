#include <globaldefs.h>

extern "C" int GetDataTransferConnectionSize_ov031_02210044(void);
extern "C" int GetDataTransferWorkerSize_ov031_0220f3f4(void);

// USA: GetDataTransferSessionSize_ov031_02211410
extern "C" ARM int GetDataTransferSessionSize_ov031_02211410(void) {
    int sessionSize = 0;
    sessionSize += 0x60;
    sessionSize += ((unsigned int)(GetDataTransferConnectionSize_ov031_02210044() + 0x1f) >> 5) << 5;
    return sessionSize + (((unsigned int)(GetDataTransferWorkerSize_ov031_0220f3f4() + 0x1f) >> 5) << 5);
}
