#include <globaldefs.h>

struct Struct_ov031_02213694;
extern "C" void* GetWifiConnectionBuffer_ov031_022133f8(unsigned int bufferFlag);
extern "C" int GetWifiConnectionStep_ov031_022134b0(void);
extern "C" void* MarkBlankSSIDChannel_ov031_02214ac8(unsigned short channelNumber);
extern "C" ARM int GetListedSSIDIndex_ov031_02213894(char* accessPoint, int listedSSIDCount, struct Struct_ov031_02213694* listedSSID);
extern "C" ARM int GetRecordedSSIDIndex_ov031_02213910(char* accessPoint, char* connectionData);
extern "C" int AddOrUpdateAccessPointRecord_ov031_022139a0(int ssidIndex, void* accessPoint, int channelIndex, void* connectionData);
extern "C" void func_ov031_02213b20(int arg0, void* arg1);

// USA: RecordFoundAccessPoint_ov031_02213694
extern "C" ARM void RecordFoundAccessPoint_ov031_02213694(char* accessPoint) {
    int ssidIndex = -1;
    unsigned char channelIndex = 0;
    char* connectionData = (char*)GetWifiConnectionBuffer_ov031_022133f8(0x10);
    void* connectionControl = GetWifiConnectionBuffer_ov031_022133f8(1);
    *((unsigned char*)connectionControl + 0xb) = 1;

    int connectionStep = GetWifiConnectionStep_ov031_022134b0();

    switch (connectionStep) {
    case 3: {
        unsigned short ssidLength = *(unsigned short*)(accessPoint + 0xa);
        channelIndex = *(unsigned char*)(connectionData + 0xd11);
        if (ssidLength == 0 || *(unsigned char*)(accessPoint + 0xc) == 0) {
            MarkBlankSSIDChannel_ov031_02214ac8(*(unsigned short*)(accessPoint + 0x36));
            goto tail;
        }
        if (ssidLength == 1 && *(unsigned char*)(accessPoint + 0xc) == 0x20) {
            MarkBlankSSIDChannel_ov031_02214ac8(*(unsigned short*)(accessPoint + 0x36));
            ssidIndex = GetListedSSIDIndex_ov031_02213894(accessPoint, *(unsigned char*)(connectionData + 0xd10), (struct Struct_ov031_02213694*)(connectionData + 0x300));
        } else {
            ssidIndex = GetListedSSIDIndex_ov031_02213894(accessPoint, *(unsigned char*)(connectionData + 0xd10), (struct Struct_ov031_02213694*)(connectionData + 0x300));
        }
        break;
    }
    case 4: {
        char* searchedEntryBase = connectionData + *(unsigned char*)(connectionData + 0xd0f) * 0xc0 + 0x400;
        unsigned short channelNumber = *(unsigned short*)(searchedEntryBase + 0xa6);
        channelIndex = (unsigned char)(channelNumber - 1);
        ssidIndex = GetRecordedSSIDIndex_ov031_02213910(accessPoint, connectionData);
        if (ssidIndex < 0) goto tail;
        *(unsigned char*)(connectionData + 0x447 + *(unsigned char*)(connectionData + 0xd0f) * 4) |= 0x80;
        goto tail;
    }
    case 5: {
        struct Struct_ov031_02213694* searchedSSID = (struct Struct_ov031_02213694*)(connectionData + 0x300 + *(unsigned char*)(connectionData + 0xd0f) * 0x24);
        channelIndex = *(unsigned char*)(connectionData + 0xd11);
        ssidIndex = GetListedSSIDIndex_ov031_02213894(accessPoint, 1, searchedSSID);
        if (ssidIndex < 0) goto tail;
        unsigned char* searchedSSIDFlags = (unsigned char*)(connectionData + 0x300 + *(unsigned char*)(connectionData + 0xd0f) * 0x24);
        *searchedSSIDFlags = (*searchedSSIDFlags & ~0xf) | 1;
        break;
    }
    default:
        return;
    }

tail:
    if (ssidIndex < 0) return;
    func_ov031_02213b20(AddOrUpdateAccessPointRecord_ov031_022139a0(ssidIndex, accessPoint, channelIndex, connectionData), connectionData);
}
