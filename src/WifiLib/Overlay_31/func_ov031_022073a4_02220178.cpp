#include <globaldefs.h>


extern "C" ARM int SendSocketDataToAddress_ov031_022073a4(int socket, int bytes, int length, int flags, int remoteAddress);

// USA: SendSimpleStartDataToAddress_ov031_02220178
extern "C" THUMB int SendSimpleStartDataToAddress_ov031_02220178(int socket, int remoteAddress, int localIPAddressBytes, int bytes, int length) {
    int sendResult = SendSocketDataToAddress_ov031_022073a4(socket, bytes, length, 0, remoteAddress);
    if (sendResult < 0) {
        sendResult = -4;
    }
    return sendResult;
}
