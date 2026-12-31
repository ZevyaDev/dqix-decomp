#include <globaldefs.h>
#include "NitroSDK/Memory.h"

// USA: WriteGuestRecordsChunk_02098efc
extern "C" ARM void WriteGuestRecordsChunk_02098efc(char* questersRest, int chunkOffset, const void* chunkData, unsigned int chunkSize) {
    if (chunkData == NULL) return;
    VectorizedInvertedMemcpy(chunkData, questersRest + chunkOffset, chunkSize);
}
