#include <globaldefs.h>

struct Struct_ov031_022187a4 {
    char* pBuffer_0_;
    char* pWritePosition_4_;
    char* pEnd_8_;
    int size_c_;
};

typedef char* (*Type_ov031_022187a4)(const char*, int);
extern char gBufferAllocDebugLabel_ov031_02249eec[];

// USA: AllocateHTTPTextBuffer_ov031_022187a4
extern "C" ARM int AllocateHTTPTextBuffer_ov031_022187a4(char* request, void* requestBuffer, int size) {
    Type_ov031_022187a4 allocate = *(Type_ov031_022187a4*)(request + 0x1010);
    Struct_ov031_022187a4* textBuffer = (Struct_ov031_022187a4*)requestBuffer;
    if (size == 0) return 0;
    textBuffer->pBuffer_0_ = allocate(gBufferAllocDebugLabel_ov031_02249eec, size);
    if (textBuffer->pBuffer_0_ == NULL) return 0;
    textBuffer->pWritePosition_4_ = textBuffer->pBuffer_0_;
    textBuffer->size_c_ = size;
    textBuffer->pEnd_8_ = textBuffer->pBuffer_0_ + textBuffer->size_c_;
    return 1;
}
