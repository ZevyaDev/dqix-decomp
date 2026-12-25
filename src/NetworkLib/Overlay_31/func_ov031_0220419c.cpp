#include <globaldefs.h>

extern "C" unsigned char* WriteDHCPMessageStart_ov031_02203fdc(void* message, int messageType, int* outTransactionId);
extern "C" ARM void* PadMessageToLength_ov031_02204168(int fillValue, unsigned int minimumLength, void* messageEnd, unsigned int messageLength);
extern "C" int SendConnectionData_ov031_02203a84(int bytes, int length);

extern unsigned char data_ov031_0224ced6[];

struct Struct_ov031_0224c980_13 {
    unsigned char unknown_0_[0x34];
    unsigned int requestedIPAddress_34_;
};
extern Struct_ov031_0224c980_13 gIPStack_ov031_0224c980;

// USA: func_ov031_0220419c
extern "C" ARM int func_ov031_0220419c(void) {
    int var0;
    unsigned char* var1 = data_ov031_0224ced6;
    unsigned char* var2 = WriteDHCPMessageStart_ov031_02203fdc(var1, 1, &var0);
    if (gIPStack_ov031_0224c980.requestedIPAddress_34_ != 0) {
        var2[0] = 0x32;
        var2[1] = 4;
        var2[2] = (unsigned char)((unsigned short)(gIPStack_ov031_0224c980.requestedIPAddress_34_ >> 16) >> 8);
        var2[3] = (unsigned char)(gIPStack_ov031_0224c980.requestedIPAddress_34_ >> 16);
        var2[4] = (unsigned char)((unsigned short)gIPStack_ov031_0224c980.requestedIPAddress_34_ >> 8);
        var2[5] = (unsigned char)gIPStack_ov031_0224c980.requestedIPAddress_34_;
        var2 += 6;
    }
    var2[0] = 0xff;
    unsigned char* var3 = (unsigned char*)PadMessageToLength_ov031_02204168(0, 0x12c, var2 + 1, (unsigned int)((var2 + 1) - var1));
    SendConnectionData_ov031_02203a84((int)var1, (int)(var3 - var1));
    return var0;
}
