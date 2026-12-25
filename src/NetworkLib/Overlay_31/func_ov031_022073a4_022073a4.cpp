#include <globaldefs.h>

struct Struct_ov031_022073a4 {
    unsigned short unknown_0_;
    unsigned short port_2_;
    unsigned int ipAddress_4_;
};
extern "C" int SendSocketData_ov031_02206150(int, int, int, unsigned int, unsigned int, int);

// USA: SendSocketDataToAddress_ov031_022073a4
extern "C" ARM int SendSocketDataToAddress_ov031_022073a4(int socket, int bytes, int length, int flags, const Struct_ov031_022073a4* remoteAddress) {
    unsigned short remotePort;
    unsigned int remoteIPAddress;
    if (remoteAddress) {
        unsigned short bigEndianPort = remoteAddress->port_2_;
        unsigned int bigEndianIPAddress = remoteAddress->ipAddress_4_;
        remotePort = ((bigEndianPort >> 8) & 0xff) | ((bigEndianPort << 8) & 0xff00);
        remoteIPAddress = ((bigEndianIPAddress >> 24) & 0xff) | ((bigEndianIPAddress >> 8) & 0xff00) |
                  ((bigEndianIPAddress << 8) & 0xff0000) | ((bigEndianIPAddress << 24) & 0xff000000);
    } else {
        remotePort = 0;
        remoteIPAddress = 0;
    }
    return SendSocketData_ov031_02206150(socket, bytes, length, remotePort, remoteIPAddress, flags);
}
