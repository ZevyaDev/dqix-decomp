#include <globaldefs.h>

extern "C" void CpuSet(const void*, void*, unsigned int);
int GenerateLockOwnerID(void);

extern int gIsGBAHeaderAcknowledged_0211214c;
extern char data_02112148;

// USA: ClearGBAHeaderAcknowledgedAndInitGBALockOwnerId_020d12e4
extern "C" ARM void ClearGBAHeaderAcknowledgedAndInitGBALockOwnerId_020d12e4(void) {
    int clearValue = 0;
    CpuSet(&clearValue, &gIsGBAHeaderAcknowledged_0211214c, 0x5000001);
    int lockOwnerId = GenerateLockOwnerID();
    *(short*)(&data_02112148 + 0x6) = (short)lockOwnerId;
}
