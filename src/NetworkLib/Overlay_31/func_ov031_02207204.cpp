#include <globaldefs.h>

extern "C" int func_ov031_022056bc(void*, unsigned short);

struct Struct_ov031_02207204 {
	unsigned short unknown_0_;
	unsigned short port_2_;
};

// USA: SetSocketLocalPort_ov031_02207204
extern "C" ARM int SetSocketLocalPort_ov031_02207204(void* socket, struct Struct_ov031_02207204* localAddress) {
	unsigned int bigEndianPort = localAddress->port_2_;
	unsigned int portLowByte = ((int)bigEndianPort >> 8) & 0xff;
	unsigned int portHighByte = (bigEndianPort << 8) & 0xff00;
	unsigned short localPort = (unsigned short)(portLowByte | portHighByte);
	return func_ov031_022056bc(socket, localPort);
}
