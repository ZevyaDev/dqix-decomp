#include <globaldefs.h>

struct Struct_ov031_02239284 { unsigned char unknown_0_[2]; unsigned short unknown_2_; };
extern Struct_ov031_02239284* gDownloadPlayState_ov031_02290d14;

// USA: FindDownloadPlayChildByMACAddress_ov031_02239284
extern "C" ARM int FindDownloadPlayChildByMACAddress_ov031_02239284(unsigned char* macAddress) {
    Struct_ov031_02239284* downloadPlayState = gDownloadPlayState_ov031_02290d14;
    unsigned int one = 1;
    unsigned short childId = one;
    unsigned short childMask = downloadPlayState->unknown_2_;
    do {
        if (childMask & (one << childId)) {
            int recordOffset = (childId - 1) * 0x1e;
            unsigned char* childMACAddress = (unsigned char*)downloadPlayState + 0x24 + recordOffset;
            if (macAddress[0] == childMACAddress[0] && macAddress[1] == childMACAddress[1] && macAddress[2] == childMACAddress[2] &&
                macAddress[3] == childMACAddress[3] && macAddress[4] == childMACAddress[4] && macAddress[5] == childMACAddress[5]) {
                return *(unsigned short*)((char*)downloadPlayState + recordOffset + 0x2a);
            }
        }
        childId++;
    } while (childId < 2);
    return 0;
}
