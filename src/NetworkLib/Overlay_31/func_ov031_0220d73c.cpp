#include <globaldefs.h>

extern "C" int MergeAccessPointOptionFlags_ov031_0220d570(int optionFlags);
extern "C" int FindNextSearchChannel_ov031_0220d8f4(int previousChannel);
extern "C" unsigned short func_020d4be8(void);
extern "C" void* VectorizedInvertedMemcpy(void* p0, void* p1, int n);

extern int gAccessPointConnection_ov031_0224e53c;
extern int gDefaultAccessPointAddress_ov031_02245fb0;
extern int gDefaultAccessPointSSID_ov031_02245fb8;

// USA: SetAccessPointSearchSettings_ov031_0220d73c
extern "C" ARM void SetAccessPointSearchSettings_ov031_0220d73c(void* accessPointAddress, char* ssid, int searchFlags) {
    MergeAccessPointOptionFlags_ov031_0220d570(searchFlags);

    *(int*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2000 + 0x288) = (int)((char*)gAccessPointConnection_ov031_0224e53c + 0x1500);
    *(unsigned short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2200 + 0x8c) = 0x400;

    int channelNumber = FindNextSearchChannel_ov031_0220d8f4(0);
    *(unsigned short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2200 + 0x8e) = (unsigned short)((1 << channelNumber) >> 1);

    unsigned short var1 = *(unsigned short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2200 + 0x68);
    unsigned short var2 = var1 != 0 ? var1 : func_020d4be8();
    *(unsigned short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2200 + 0x90) = var2;

    *(unsigned short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2200 + 0x98) = ((*(int*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2000 + 0x264) & 0x300000) != 0x300000);

    if (accessPointAddress == 0) {
        VectorizedInvertedMemcpy(&gDefaultAccessPointAddress_ov031_02245fb0, (char*)gAccessPointConnection_ov031_0224e53c + 0x2200 + 0x92, 6);
    } else {
        VectorizedInvertedMemcpy(accessPointAddress, (char*)gAccessPointConnection_ov031_0224e53c + 0x2200 + 0x92, 6);
    }

    if (ssid == 0 || ssid == (char*)&gDefaultAccessPointSSID_ov031_02245fb8) {
        VectorizedInvertedMemcpy(&gDefaultAccessPointSSID_ov031_02245fb8, (char*)gAccessPointConnection_ov031_0224e53c + 0x2000 + 0x29c, 0x20);
        *(unsigned short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2200 + 0x9a) = 0;
    } else {
        VectorizedInvertedMemcpy(ssid, (char*)gAccessPointConnection_ov031_0224e53c + 0x2000 + 0x29c, 0x20);
        int ssidLength = 0;
        unsigned char* ssidPosition = (unsigned char*)ssid;
        for (;;) {
            if (*ssidPosition == 0) break;
            ssidLength++;
            ssidPosition++;
            if (ssidLength >= 0x20) break;
        }
        *(unsigned short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2200 + 0x9a) = ssidLength;
    }

    *(int*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2000 + 0x284) = 0;
}
