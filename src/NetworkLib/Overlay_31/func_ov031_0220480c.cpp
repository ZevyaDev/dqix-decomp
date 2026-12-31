#include <globaldefs.h>

struct Struct_ov031_0224c980_17 {
    char unknown_0_[0x20];
    unsigned int dhcpServerIPAddress_20_;
};

extern "C" void ActivateConnection_ov031_0220321c();
extern "C" void SetConnectionToUDP_ov031_02203190();
extern "C" void SetConnectionEndpoints_ov031_022031bc(int, unsigned short, unsigned int);
extern "C" unsigned char* WriteDHCPMessageStart_ov031_02203fdc(void*, int, int);
extern "C" void* PadMessageToLength_ov031_02204168(int, unsigned int, void*, unsigned int);
extern "C" void SendConnectionData_ov031_02203a84(void*, unsigned int);
extern "C" void DeactivateConnection_ov031_02203250();
extern Struct_ov031_0224c980_17 gIPStack_ov031_0224c980;
extern unsigned char data_ov031_0224ced6[0x12c] __attribute__((aligned(2)));

// USA: SendDHCPShutdownMessage_ov031_0220480c
extern "C" ARM void SendDHCPShutdownMessage_ov031_0220480c() {
    ActivateConnection_ov031_0220321c();
    SetConnectionToUDP_ov031_02203190();
    SetConnectionEndpoints_ov031_022031bc(0x44, 0x43, gIPStack_ov031_0224c980.dhcpServerIPAddress_20_);
    unsigned char* message = data_ov031_0224ced6;
    unsigned char* messageEnd = WriteDHCPMessageStart_ov031_02203fdc(message, 7, 0);
    unsigned char endByte = 0xff;
    unsigned char* nextPosition = messageEnd + 1;
    *messageEnd = endByte;
    messageEnd = nextPosition;
    messageEnd = (unsigned char*)PadMessageToLength_ov031_02204168(0, 0x12c, messageEnd, messageEnd - message);
    SendConnectionData_ov031_02203a84(message, messageEnd - message);
    DeactivateConnection_ov031_02203250();
}
