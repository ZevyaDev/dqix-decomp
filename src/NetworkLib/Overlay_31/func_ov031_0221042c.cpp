#include <globaldefs.h>

extern void* gDataTransferConnection_ov031_0224e588;
extern "C" void AbortDataTransferConnection_ov031_02210358(int errorKind, int errorCode);
extern "C" ARM int SendSocketDataFromBuffer_ov031_02207360(int socket, int bytes, int length);

// USA: SendDataTransferMessageBytes_ov031_0221042c
extern "C" ARM int SendDataTransferMessageBytes_ov031_0221042c(unsigned char* message) {
    int sendResult = 0;
    unsigned int sentLength;
    if (gDataTransferConnection_ov031_0224e588 == NULL) {
        return sendResult - 0x1c;
    }
    unsigned int messageLength = *(unsigned int*)message;
    if (messageLength > 0x414) {
        AbortDataTransferConnection_ov031_02210358(6, -0x32);
        return ~0x22;
    }
    sentLength = sendResult;
    if (sentLength < messageLength) {
        do {
            int socket = *(int*)((char*)gDataTransferConnection_ov031_0224e588 + 0x1b8);
            sendResult = SendSocketDataFromBuffer_ov031_02207360(socket, (int)message, messageLength - sentLength);
            if (sendResult > 0) {
                sentLength += sendResult;
                message += sendResult;
                if (sentLength >= messageLength) {
                    return sentLength;
                }
            } else if (sendResult < 0) {
                AbortDataTransferConnection_ov031_02210358(6, -0x32);
                return sendResult;
            }
        } while (sentLength < messageLength);
    }
    return sendResult;
}
