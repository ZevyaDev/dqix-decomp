#include <globaldefs.h>

struct Struct_ov031_02240410 {
    Struct_ov031_02240410* pNextBlock_0_;
};

// USA: LocateHTTPHeaderByte_ov031_02240410
extern "C" ARM void LocateHTTPHeaderByte_ov031_02240410(char* response, int position, Struct_ov031_02240410** outBlock, int* outOffset) {
    if (position < 0x400) {
        *outBlock = NULL;
        *outOffset = position;
        return;
    }
    int blockIndex = (position - 0x400) >> 9;
    int remainingSteps = blockIndex - 1;
    Struct_ov031_02240410* block = *(Struct_ov031_02240410**)(response + 0x1c);
    if (blockIndex != 0) {
        do {
            block = block->pNextBlock_0_;
        } while (remainingSteps-- != 0);
    }
    *outBlock = block;
    *outOffset = (position - 0x400) & 0x1ff;
}
