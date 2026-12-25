#include <globaldefs.h>

extern "C" void func_ov031_0220572c(void* arg0, unsigned short arg1, unsigned int arg2);

struct Struct_ov031_02207230 {
	char unknown_0_[2];
	unsigned short port_2_;
	unsigned int unknown_4_;
};

// USA: ConnectSocket_ov031_02207230
extern "C" ARM void ConnectSocket_ov031_02207230(void* socket, Struct_ov031_02207230* remoteAddress) {
	unsigned short bigEndianPort = remoteAddress->port_2_;
	unsigned int bigEndianIPAddress = remoteAddress->unknown_4_;
	unsigned short remotePort = (unsigned short)(((bigEndianPort >> 8) & 0xff) | ((bigEndianPort << 8) & 0xff00));
	unsigned int remoteIPAddress = ((bigEndianIPAddress >> 24) & 0xff) | ((bigEndianIPAddress >> 8) & 0xff00) | ((bigEndianIPAddress << 8) & 0xff0000) | ((bigEndianIPAddress << 24) & 0xff000000);
	func_ov031_0220572c(socket, remotePort, remoteIPAddress);
}
