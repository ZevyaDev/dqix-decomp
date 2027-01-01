#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern unsigned int gMultibootRequestedFileMask_ov027_021dd920;
extern char* gMultibootParent_ov027_021e33ec;

// USA: UpdateMultibootFileBlockNumber_ov027_021d9d5c
extern "C" ARM void UpdateMultibootFileBlockNumber_ov027_021d9d5c(int fileIndex) {
    if ((gMultibootRequestedFileMask_ov027_021dd920 & (1 << fileIndex)) == 0) return;
    if (*(unsigned char*)(gMultibootParent_ov027_021e33ec + fileIndex * 0x5d4 + 0x1d52) == 0) return;
    char* fileSlot = gMultibootParent_ov027_021e33ec + fileIndex * 0x5d4;
    unsigned short downloadingChildMask = *(unsigned short*)(fileSlot + 0x1d4c);
    if (downloadingChildMask == 0) return;
    unsigned short blockNumber = *(unsigned short*)(fileSlot + 0x1d48);
    unsigned short requestedBlockNumber = *(unsigned short*)(fileSlot + 0x1d4a);
    if (requestedBlockNumber > blockNumber) goto storeB;
    if (blockNumber <= requestedBlockNumber + 2) {
        *(unsigned short*)(fileSlot + 0x1d48) = blockNumber + 1;
        return;
    }
storeB:
    *(unsigned short*)(fileSlot + 0x1d48) = requestedBlockNumber;
}
