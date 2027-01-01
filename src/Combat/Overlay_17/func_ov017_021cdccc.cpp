#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


extern "C" void* func_0205ec34(void* arg0);
extern "C" void RestoreStoryProgressForZone_02064b98(unsigned char* flagManager, int zoneId);

// USA: StoreFlagManagerChunk_ov017_021cdccc
extern "C" ARM void StoreFlagManagerChunk_ov017_021cdccc(void* playerIndex, int flagOffset, void* flagBytes) {
    unsigned char* flagManager = (unsigned char*)func_0205ec34(playerIndex);
    int endOffset = flagOffset + 0xe;
    int chunkSize = 0xe;
    int isLastChunk = 0;
    if ((unsigned int)endOffset > 0xfd) {
        chunkSize = 0xfd - flagOffset;
        isLastChunk = 1;
    } else if (endOffset == 0xfd) {
        isLastChunk = 1;
    }
    if (chunkSize < 0) return;

    void* copiedBytes = memcpy(flagManager + flagOffset, flagBytes, chunkSize);
    if (!isLastChunk) return;

    RestoreStoryProgressForZone_02064b98((unsigned char*)func_0205ec34(copiedBytes), 0xc3b5);
}
