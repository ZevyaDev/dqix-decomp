#include <globaldefs.h>

struct Struct_ov031_02207230;
extern "C" int ConnectSocket_ov031_02207230(void* socket, Struct_ov031_02207230* remoteAddress);

struct Struct_ov031_02241404 {
	char unknown_0_[2];
	unsigned short port_2_;
	unsigned int ipAddress_4_;
};

struct Struct_ov031_02241404_2 { char unknown_0_[4]; int isCancelled_4_; };

// USA: ConnectHTTPSocket_ov031_02241404
extern "C" ARM int ConnectHTTPSocket_ov031_02241404(Struct_ov031_02241404_2* request, void* socket, unsigned int bigEndianIPAddress, unsigned int port) {
	Struct_ov031_02241404 remoteAddress;
	remoteAddress.unknown_0_[0] = 8;
	remoteAddress.unknown_0_[1] = 2;
	unsigned short unswappedPort = (unsigned short)port;
	remoteAddress.port_2_ = (unsigned short)(((unswappedPort >> 8) & 0xff) | ((unswappedPort << 8) & 0xff00));
	remoteAddress.ipAddress_4_ = bigEndianIPAddress;
	int connectResult = ConnectSocket_ov031_02207230(socket, (Struct_ov031_02207230*)&remoteAddress);
	if (connectResult < 0) {
		if (request->isCancelled_4_ != 0) return (int)0xfffffc16;
		return ~0x3e8;
	}
	return 0;
}
