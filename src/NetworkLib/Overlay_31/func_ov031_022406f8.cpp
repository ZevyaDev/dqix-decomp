#include <globaldefs.h>

struct Struct_ov031_022406f8_2 {
    Struct_ov031_022406f8_2* pNextBlock_0_;
    unsigned char bytes_4_[512];
};
struct Struct_ov031_022406f8 {
    int headerLength_0_;
    unsigned char unknown_4_[24];
    Struct_ov031_022406f8_2* pFirstBlock_1c_;
    unsigned char firstBuffer_20_[1024];
};
extern "C" void Memcpy_ov031_022415c8(void* destination, const void* source, unsigned int length);

// USA: CopyHTTPHeaderBytes_ov031_022406f8
extern "C" ARM int CopyHTTPHeaderBytes_ov031_022406f8(Struct_ov031_022406f8* response, unsigned char* destination, int position, int length) {
    if (position + length <= response->headerLength_0_) {
        if (length != 0) {
            if (position < 1024) {
                int firstBufferLength = 1024 - position;
                if (length <= firstBufferLength) firstBufferLength = length;
                Memcpy_ov031_022415c8(destination, response->firstBuffer_20_ + position, firstBufferLength);
                position += firstBufferLength;
                length -= firstBufferLength;
                destination += firstBufferLength;
            }
            if (length != 0) {
                int blocksPosition = position - 1024;
                int blockIndex = blocksPosition >> 9;
                position = blocksPosition & 511;
                int remainingSteps = blockIndex - 1;
                Struct_ov031_022406f8_2* block = response->pFirstBlock_1c_;
                if (blockIndex != 0) {
                    do {
                        block = block->pNextBlock_0_;
                    } while (remainingSteps-- != 0);
                }
                if (length != 0) do {
                    int blockLength = 512 - position;
                    if (length <= blockLength) blockLength = length;
                    Memcpy_ov031_022415c8(destination, block->bytes_4_ + position, blockLength);
                    position = (position + blockLength) & 511;
                    length -= blockLength;
                    destination += blockLength;
                    block = block->pNextBlock_0_;
                } while (length != 0);
            }
        }
        return 1;
    }
    return 0;
}
