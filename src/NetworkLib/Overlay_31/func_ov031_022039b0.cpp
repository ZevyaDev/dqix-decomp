#include <globaldefs.h>

struct Struct_ov031_022039b0 { unsigned char unknown_0_[0x8]; unsigned char state_8_; unsigned char isSecure_9_; };
struct Struct_02111304_5 { unsigned char unknown_0_[0x4]; void* pActiveContext_4_; };

extern Struct_02111304_5 gContextScheduler_02111304;
extern unsigned char gIPStack_ov031_0224c980;

extern "C" int func_ov031_02201414(void* arg0, int arg1, Struct_ov031_022039b0* arg2);
extern "C" void func_ov031_02201364(void* arg0, unsigned int arg1, Struct_ov031_022039b0* arg2);
extern "C" int SendSSLData_ov031_0220a87c(void* bytes, int length, void* secondBytes, int secondLength, Struct_ov031_022039b0* connection);
extern "C" int SendTCPData_ov031_022037a8(void* bytes, int length, void* secondBytes, int secondLength, Struct_ov031_022039b0* connection);

// USA: SendBytesOnActiveConnection_ov031_022039b0
extern "C" ARM int SendBytesOnActiveConnection_ov031_022039b0(void* bytes, int length, void* secondBytes, int secondLength) {
	Struct_ov031_022039b0* connection = *(Struct_ov031_022039b0**)((char*)gContextScheduler_02111304.pActiveContext_4_ + 0xa4);
	if (connection) {
		int sentLength;
		if (connection->state_8_ == 0xa) {
			if (length != 0) func_ov031_02201414(bytes, length, connection);
			if (secondLength != 0) func_ov031_02201414(secondBytes, secondLength, connection);
			sentLength = length + secondLength;
		} else if (connection->state_8_ == 0xb) {
			if (length != 0) func_ov031_02201364(bytes, length, connection);
			if (secondLength != 0) func_ov031_02201364(secondBytes, secondLength, connection);
			sentLength = length + secondLength;
		} else {
			if (connection->isSecure_9_ != 0) {
				sentLength = SendSSLData_ov031_0220a87c(bytes, length, secondBytes, secondLength, connection);
			} else {
				sentLength = SendTCPData_ov031_022037a8(bytes, length, secondBytes, secondLength, connection);
			}
		}
		if (gIPStack_ov031_0224c980 == 0) {
			return sentLength;
		}
	}
	return 0;
}
