#include <globaldefs.h>
#include "NitroSDK/Timing.h"

struct Struct_ov031_022037a8 {
    unsigned char unknown_0_[8];
    unsigned char state_8_;
    unsigned char unknown_9_[0x1f];
    unsigned int sendSequence_28_;
    unsigned short remoteWindow_2c_;
    unsigned short unknown_2e_;
    unsigned int acknowledgedSequence_30_;
    int acknowledgementCount_34_;
};

struct Struct_ov031_0224c980_10 {
    unsigned char unknown_0_[0x48];
    int (*pIsAccessPointConnectedFunction_48_)();
};

extern Struct_ov031_0224c980_10 gIPStack_ov031_0224c980;
extern "C" int SendTwoTCPBlocksInSegments_ov031_0220376c(int, int, int, int, int, int);
extern "C" void YieldCurrentContext_ov031_02200264();

// USA: SendTCPData_ov031_022037a8
extern "C" ARM unsigned int SendTCPData_ov031_022037a8(unsigned char* bytes, unsigned int length, unsigned char* secondBytes, unsigned int secondLength, Struct_ov031_022037a8* connection) {
    unsigned int totalAcknowledged = 0;
    unsigned int acknowledgedLength;
    int isWindowProbe = 0;
    connection->acknowledgementCount_34_ = 0;
    int lastProgressTime = GetCurrentTimestamp() >> 16;
    while (gIPStack_ov031_0224c980.pIsAccessPointConnectedFunction_48_() != 0 && length != 0 && connection->state_8_ == 4 && (int)(GetCurrentTimestamp() >> 16) - lastProgressTime < 159) {
        unsigned int startSequence = connection->sendSequence_28_;
        SendTwoTCPBlocksInSegments_ov031_0220376c((int)bytes, length, (int)secondBytes, secondLength, (int)connection, isWindowProbe);
        int sendTime = GetCurrentTimestamp() >> 16;
        while (1) {
            YieldCurrentContext_ov031_02200264();
            if (gIPStack_ov031_0224c980.pIsAccessPointConnectedFunction_48_() == 0 || connection->state_8_ != 4 || connection->sendSequence_28_ == connection->acknowledgedSequence_30_ || (int)(GetCurrentTimestamp() >> 16) - sendTime >= 15) break;
            if (isWindowProbe != 0 && connection->remoteWindow_2c_ != 0) break;
        }
        acknowledgedLength = connection->acknowledgedSequence_30_ - startSequence;
        if (acknowledgedLength > connection->sendSequence_28_ - startSequence) acknowledgedLength = 0;
        totalAcknowledged += acknowledgedLength;
        if (acknowledgedLength != 0) lastProgressTime = GetCurrentTimestamp() >> 16;
        connection->sendSequence_28_ = connection->acknowledgedSequence_30_;
        if (connection->state_8_ == 4 && connection->remoteWindow_2c_ == 0 && acknowledgedLength == 0) {
            if (isWindowProbe == 0) {
                int windowWaitStart = GetCurrentTimestamp() >> 16;
                while (gIPStack_ov031_0224c980.pIsAccessPointConnectedFunction_48_() != 0 && (int)(GetCurrentTimestamp() >> 16) - windowWaitStart < 15) {
                    YieldCurrentContext_ov031_02200264();
                    if (connection->remoteWindow_2c_ != 0) break;
                }
                if (connection->remoteWindow_2c_ == 0) isWindowProbe = 1;
            }
        } else {
            isWindowProbe = 0;
        }
        {
            if (acknowledgedLength < length) {
                bytes += acknowledgedLength;
                length -= acknowledgedLength;
            } else {
                unsigned int secondOffset = acknowledgedLength - length;
                bytes = secondBytes + secondOffset;
                secondBytes = NULL;
                length = secondLength - secondOffset;
                secondLength = 0;
            }
        }
    }
    return totalAcknowledged;
}
