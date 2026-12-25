#include <globaldefs.h>
#include "NitroSDK/Memory.h"

// USA: PadMessageToLength_ov031_02204168
extern "C" ARM void* PadMessageToLength_ov031_02204168(int fillValue, unsigned int minimumLength, void* messageEnd, unsigned int messageLength) {
    if (messageLength < minimumLength) {
        unsigned int paddingLength = minimumLength - messageLength;
        VectorizedMemset(messageEnd, fillValue, paddingLength);
        messageEnd = (char*)messageEnd + paddingLength;
    }
    return messageEnd;
}
