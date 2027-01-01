#include <globaldefs.h>

extern "C" unsigned int FormatArgumentListToWriter_02003418(void* writeText, void* bufferWriter, const char* format, void* formatArgs);
extern "C" void WriteTextToBuffer_02003c3c(void);

struct Struct_02003c80 {
    char* pBuffer_0_;
    unsigned int bufferSize_4_;
    int writtenLength_8_;
};

// USA: FormatArgumentListToBuffer_02003c80
extern "C" ARM unsigned int FormatArgumentListToBuffer_02003c80(char* buffer, unsigned int bufferSize, const char* format, void* formatArgs) {
    struct Struct_02003c80 bufferWriter;
    bufferWriter.pBuffer_0_ = buffer;
    bufferWriter.bufferSize_4_ = bufferSize;
    bufferWriter.writtenLength_8_ = 0;
    unsigned int formattedLength = FormatArgumentListToWriter_02003418((void*)WriteTextToBuffer_02003c3c, &bufferWriter, format, formatArgs);
    if (buffer == 0) {
        return formattedLength;
    }
    if (formattedLength < bufferSize) {
        buffer[formattedLength] = 0;
        return formattedLength;
    }
    if (bufferSize != 0) {
        *(buffer + bufferSize - 1) = 0;
    }
    return formattedLength;
}
