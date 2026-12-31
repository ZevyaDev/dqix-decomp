#include <globaldefs.h>

extern void* gDataTransferConnection_ov031_0224e588;
extern "C" void VectorizedMemset(void* dst, int value, unsigned int size);
extern "C" int ReceiveSocketDataIntoBuffer_ov031_0220728c(int socket, int buffer, int bufferSize);
extern "C" void AbortDataTransferConnection_ov031_02210358(int errorKind, int errorCode);

// USA: ReceiveDataTransferMessage_ov031_022104e4
extern "C" ARM int ReceiveDataTransferMessage_ov031_022104e4(unsigned char* buffer) {
    int receiveResult = 0;
    unsigned int receivedLength = receiveResult;
    unsigned char* message = buffer;
    unsigned char* writePosition = buffer;
    if (gDataTransferConnection_ov031_0224e588 == NULL) {
        return receiveResult - 0x1c;
    }
    VectorizedMemset(buffer, 0, 0x414);
    do {
        int socket = *(int*)((char*)gDataTransferConnection_ov031_0224e588 + 0x1b8);
        receiveResult = ReceiveSocketDataIntoBuffer_ov031_0220728c(socket, (int)writePosition, 4 - receivedLength);
        if (receiveResult > 0) {
            receivedLength += receiveResult;
            writePosition += receiveResult;
        } else {
            if ((int)receivedLength > 0 || receiveResult != 0) {
                AbortDataTransferConnection_ov031_02210358(6, -0x32);
            }
            return receivedLength;
        }
    } while (receivedLength < 4);
    unsigned int messageLength = *(unsigned int*)message;
    if (messageLength > 0x414) {
        AbortDataTransferConnection_ov031_02210358(6, -0x32);
        return ~0x22;
    }
    if (receivedLength < messageLength) {
        do {
            int socket = *(int*)((char*)gDataTransferConnection_ov031_0224e588 + 0x1b8);
            receiveResult = ReceiveSocketDataIntoBuffer_ov031_0220728c(socket, (int)writePosition, messageLength - receivedLength);
            if (receiveResult > 0) {
                receivedLength += receiveResult;
                writePosition += receiveResult;
            } else {
                AbortDataTransferConnection_ov031_02210358(6, -0x32);
                return receivedLength;
            }
        } while (receivedLength < messageLength);
    }
    if (receivedLength < 0xc || *(unsigned int*)(message + 4) != 0x44535359) {
        AbortDataTransferConnection_ov031_02210358(6, -0x28);
        return 0;
    }
    return receivedLength;
}
