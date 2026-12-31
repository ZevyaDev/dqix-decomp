#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_0200fd14 { char* pReadPosition_0_; };

// USA: ReadNextBytes_0200fd14
// Copies 'length' bytes out of the stream at stream->ptr and advances the pointer.
extern "C" ARM void ReadNextBytes_0200fd14(struct Struct_0200fd14* reader, void* destination, unsigned int size) {
    VectorizedInvertedMemcpy(reader->pReadPosition_0_, destination, size);
    reader->pReadPosition_0_ += size;
}
