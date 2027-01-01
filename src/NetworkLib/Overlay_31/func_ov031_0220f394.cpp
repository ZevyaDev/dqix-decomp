#include <globaldefs.h>

extern unsigned char data_ov031_0224e56c;
extern unsigned char data_ov031_0224e570[16];

// USA: RecordFrameSignalStrength_ov031_0220f394
extern "C" ARM void RecordFrameSignalStrength_ov031_0220f394(int rawSignalStrength) {
    unsigned char signalStrength;
    if (rawSignalStrength & 2) {
        signalStrength = rawSignalStrength >> 2;
    } else {
        signalStrength = (rawSignalStrength >> 2) + 25;
    }
    data_ov031_0224e570[data_ov031_0224e56c % 16] = signalStrength;
    if (data_ov031_0224e56c < 16) {
        data_ov031_0224e56c++;
    } else {
        data_ov031_0224e56c = (data_ov031_0224e56c + 1) % 16 + 16;
    }
}
