#include <globaldefs.h>

struct Struct_ov031_02220190 {
    unsigned char localIPAddressBytes_0_[4];
    unsigned char addressLength_4_;
    unsigned char unknown_5_;
    unsigned short port_6_;
    int ipAddress_8_;
};
extern "C" int PollLocalIPAddress_ov031_02206f3c();
extern "C" void WriteWordHighestByteFirst_ov031_0220781c(unsigned int value, unsigned char* outBytes);
extern "C" int SendSimpleStartDataToAddress_ov031_02220178(void* socket, void* remoteAddress, void* localIPAddressBytes, int bytes, int length);

// USA: func_ov031_02220190
extern "C" THUMB int func_ov031_02220190(void* arg0, int arg1, int arg2) {
    Struct_ov031_02220190 var0;
    var0.addressLength_4_ = 8;
    var0.unknown_5_ = 2;
    var0.ipAddress_8_ = -1;
    var0.port_6_ = 0x1e6;
    WriteWordHighestByteFirst_ov031_0220781c(PollLocalIPAddress_ov031_02206f3c(), var0.localIPAddressBytes_0_);
    return SendSimpleStartDataToAddress_ov031_02220178(arg0, &var0.addressLength_4_, var0.localIPAddressBytes_0_, arg1, arg2);
}
