#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_02003c3c {
    char* pBuffer_0_;
    unsigned int bufferSize_4_;
    unsigned int writtenLength_8_;
};

// USA: WriteTextToBuffer_02003c3c
extern "C" ARM int WriteTextToBuffer_02003c3c(struct Struct_02003c3c* bufferWriter, void* text, unsigned int length) {
    if (bufferWriter->writtenLength_8_ + length > bufferWriter->bufferSize_4_) {
        length = bufferWriter->bufferSize_4_ - bufferWriter->writtenLength_8_;
    }
    memcpy(bufferWriter->pBuffer_0_ + bufferWriter->writtenLength_8_, text, length);
    bufferWriter->writtenLength_8_ += length;
    return 1;
}
