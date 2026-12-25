#include <globaldefs.h>

struct Struct_ov031_022072d0 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    unsigned short port_2_;
    unsigned int ipAddress_4_;
};

extern "C" int ReceiveSocketData_ov031_022058f0(int socket, void* buffer, int bufferSize, unsigned short* outRemotePort, unsigned int* outRemoteIPAddress, int flags);

// USA: ReceiveSocketDataAndRemoteAddress_ov031_022072d0
extern "C" ARM int ReceiveSocketDataAndRemoteAddress_ov031_022072d0(int socket, void* buffer, int bufferSize, int flags, void* outRemoteAddress) {
    unsigned int remoteIPAddress;
    unsigned short remotePort;
    int receiveResult = ReceiveSocketData_ov031_022058f0(socket, buffer, bufferSize, &remotePort, &remoteIPAddress, flags);
    if (receiveResult < 0) return receiveResult;
    if (outRemoteAddress == NULL) return receiveResult;
    Struct_ov031_022072d0* socketAddress = static_cast<Struct_ov031_022072d0*>(outRemoteAddress);
    unsigned int unswappedPort = remotePort;
    socketAddress->port_2_ = ((int)unswappedPort >> 8 & 0xff) | ((unswappedPort << 8) & 0xff00);
    unsigned int unswappedIPAddress = remoteIPAddress;
    socketAddress->ipAddress_4_ = ((unswappedIPAddress >> 24) & 0xff) | ((unswappedIPAddress >> 8) & 0xff00) | ((unswappedIPAddress << 8) & 0xff0000) | ((unswappedIPAddress << 24) & 0xff000000);
    return receiveResult;
}
