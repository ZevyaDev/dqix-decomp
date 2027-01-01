#include <globaldefs.h>

// USA: ReadBase64Group_ov031_0223e38c
extern "C" ARM int ReadBase64Group_ov031_0223e38c(char* outGroup, const char* sourceBytes, int requestedLength) {
    int writtenCount;
    int groupLength = 0;
    writtenCount = 0;
    if (requestedLength > 0) do {
        int sourceByte = *sourceBytes;
        if (sourceByte != 0) {
            groupLength++;
            sourceBytes++;
            *outGroup++ = sourceByte;
        } else {
            *outGroup++ = 0;
        }
        writtenCount++;
    } while (writtenCount < requestedLength);
    return groupLength;
}
