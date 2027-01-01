#include <globaldefs.h>

struct Struct_ov031_02241694;
extern "C" int ReceiveHTTPBytes_ov031_02241480(Struct_ov031_02241694*, int, char*, int, int);

// USA: SkipHTTPLine_ov031_02241694
extern "C" ARM int SkipHTTPLine_ov031_02241694(Struct_ov031_02241694* request, int socket) {
    char lastCharacters[2];
    int readCount;
    int receivedSize;
    int totalReceivedSize = 0;

    lastCharacters[0] = 0;
    lastCharacters[1] = 0;
    readCount = 0;
    while (lastCharacters[readCount & 1] != 13 || lastCharacters[(readCount - 1) & 1] != 10) {
        receivedSize = ReceiveHTTPBytes_ov031_02241480(request, socket, lastCharacters + (readCount & 1), 1, 0);
        if (receivedSize <= 0) return receivedSize;
        totalReceivedSize += receivedSize;
        readCount++;
    }
    return totalReceivedSize;
}
