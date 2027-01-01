#include <globaldefs.h>
#include <NitroSDK/Interrupts.h>
#include <NitroSDK/ProcessorContext.h>

struct Struct_ov031_022066b4 {
    unsigned char unknown_0_[0x2c];
    unsigned short remoteWindow_2c_;
    unsigned short segmentSizeLimit_2e_;
};

struct Struct_ov031_0224e1d0 {
    unsigned char unknown_0_[0x24];
    int unknown_24_;
};

extern Struct_ov031_0224e1d0 gIPStackStartupSettings_ov031_0224e1d0;

// USA: RoundDownSendLengthToSegmentPairs_ov031_022066b4
extern "C" ARM int RoundDownSendLengthToSegmentPairs_ov031_022066b4(int lengthLimit) {
    Struct_ov031_022066b4* connection = reinterpret_cast<Struct_ov031_022066b4*>(gContextScheduler_02111304.activeContext->unknown_A4);
    int priorState = DisableIRQInterrupts();
    int segmentPairSize;
    if (connection != 0) {
        int segmentSize = connection->segmentSizeLimit_2e_;
        if (segmentSize != 0 && connection->remoteWindow_2c_ != 0) {
            int remoteWindow = connection->remoteWindow_2c_;
            int stackSegmentSizeLimit = gIPStackStartupSettings_ov031_0224e1d0.unknown_24_;
            if (segmentSize > remoteWindow) {
                segmentSize = remoteWindow;
            }
            if (segmentSize > stackSegmentSizeLimit) {
                segmentSize = stackSegmentSizeLimit;
            }
            segmentPairSize = segmentSize * 2;
        } else {
            segmentPairSize = gIPStackStartupSettings_ov031_0224e1d0.unknown_24_ * 2;
        }
    } else {
        segmentPairSize = gIPStackStartupSettings_ov031_0224e1d0.unknown_24_ * 2;
    }
    SetIRQInterruptState(priorState);
    if (segmentPairSize > 0) {
        int pairCount = lengthLimit / segmentPairSize;
        if (pairCount > 0) {
            return segmentPairSize * pairCount;
        }
    }
    return lengthLimit;
}
