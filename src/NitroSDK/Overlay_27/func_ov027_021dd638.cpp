#include <globaldefs.h>

struct Struct_ov027_021dd638 {
    unsigned char packetType_0_;
    unsigned char unknown_1_;
    unsigned short fileIndex_2_;
    unsigned short blockNumber_4_;
};

// USA: WriteMultibootPacketHeader_ov027_021dd638
extern "C" ARM int WriteMultibootPacketHeader_ov027_021dd638(Struct_ov027_021dd638* packetHeader, unsigned char* packet) {
    unsigned char* writePosition = packet;
    *writePosition++ = packetHeader->packetType_0_;
    switch (packetHeader->packetType_0_) {
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
        break;
    case 4:
        writePosition[0] = (unsigned char)packetHeader->fileIndex_2_;
        writePosition[1] = (unsigned char)((packetHeader->fileIndex_2_ & 0xff00) >> 8);
        writePosition[2] = (unsigned char)packetHeader->blockNumber_4_;
        writePosition[3] = (unsigned char)((packetHeader->blockNumber_4_ & 0xff00) >> 8);
        writePosition += 4;
        break;
    case 0:
    default:
        return 0;
    }
    return (int)writePosition;
}
