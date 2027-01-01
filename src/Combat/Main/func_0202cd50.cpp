#include <globaldefs.h>

extern char gLocalWirelessLink_021015a0;
extern char gWirelessSearchSettings_02101680;
extern char data_0210168a;
extern "C" int StartWirelessChannelSearch_0202cddc(void);
extern "C" void VectorizedMemset(void*, int, int);

struct Struct_0202cd50 { unsigned short firstAddressHalfword_0_, secondAddressHalfword_2_, thirdAddressHalfword_4_; };

// USA: StartLocalWirelessLinkHostSearch_0202cd50
extern "C" ARM int StartLocalWirelessLinkHostSearch_0202cd50(int (*hostFoundCallback)(void), Struct_0202cd50* hostAddress, int channel) {
    *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 2;
    *(void**)(&gLocalWirelessLink_021015a0 + 0x44) = (void*)hostFoundCallback;
    *(unsigned short*)(&gLocalWirelessLink_021015a0 + 0x8) = (unsigned short)channel;
    *(unsigned short*)(&gWirelessSearchSettings_02101680 + 0x6) = 1;
    *(unsigned short*)(&gLocalWirelessLink_021015a0 + 0x4) = 0;
    if (hostAddress != 0) {
        *(unsigned short*)(&gWirelessSearchSettings_02101680 + 0xe) = hostAddress->thirdAddressHalfword_4_;
        *(unsigned short*)(&gWirelessSearchSettings_02101680 + 0xc) = hostAddress->secondAddressHalfword_2_;
        *(unsigned short*)(&gWirelessSearchSettings_02101680 + 0xa) = hostAddress->firstAddressHalfword_0_;
    } else {
        VectorizedMemset(&data_0210168a, 0xff, 6);
    }
    if (StartWirelessChannelSearch_0202cddc() == 0) {
        *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 9;
        return 0;
    }
    return 1;
}
