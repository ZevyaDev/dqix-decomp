#include <globaldefs.h>

struct Struct_ov031_0220d8f4 {
    char unknown_0_[0x2264];
    unsigned int unknown_2264_;
};
extern Struct_ov031_0220d8f4* gAccessPointConnection_ov031_0224e53c;

// USA: FindNextSearchChannel_ov031_0220d8f4
extern "C" ARM unsigned short FindNextSearchChannel_ov031_0220d8f4(int previousChannel) {
    int checkedCount = 0;
    unsigned int searchFlags = gAccessPointConnection_ov031_0224e53c->unknown_2264_;
    int channelIndex = previousChannel;
    do {
        if (searchFlags & (1 << (channelIndex % 13 + 1))) break;
        checkedCount++;
        channelIndex++;
    } while (checkedCount < 13);
    return (previousChannel + checkedCount) % 13 + 1;
}
