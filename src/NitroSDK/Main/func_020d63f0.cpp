#include <globaldefs.h>

#include "NitroSDK/Interrupts.h"

struct Struct_020d5fd0;

struct Struct_020d63f0_3 {
    unsigned short unknown_0_;
    unsigned char unknown_2_[0x1fe];
};

struct Struct_020d63f0 {
    unsigned short unknown_0_[4];
    unsigned short receiveIndex_8_;
    unsigned char unknown_a_[0xe];
    unsigned short unknown_18_;
    unsigned char unknown_1a_[2];
    unsigned short unknown_1c_;
};

struct Struct_020d5fd0_2 {
    Struct_020d63f0_3 buffers_0_[4];
    Struct_020d63f0 unknown_800_;
};

struct Struct_020d63f0_2 {
    unsigned char unknown_0_[2];
    unsigned short result_2_;
    unsigned short eventType_4_;
    unsigned char unknown_6_[6];
    int pPacket_c_;
    unsigned char unknown_10_[2];
    unsigned short remoteConsoleIndex_12_;
    unsigned char unknown_14_[8];
    Struct_020d5fd0_2* pCallbackData_1c_;
};

extern "C" void func_020d6610(Struct_020d5fd0* arg0, int arg1, int arg2);
extern "C" void func_020d66dc(Struct_020d5fd0_2* arg0, int arg1);

// USA: HandleWirelessRecordShareEvent_020d63f0
extern "C" ARM void HandleWirelessRecordShareEvent_020d63f0(Struct_020d63f0_2* commandResult) {
    Struct_020d5fd0_2* recordShare = commandResult->pCallbackData_1c_;
    if (recordShare == 0) return;
    if (commandResult->result_2_ == 0) {
        switch (commandResult->eventType_4_) {
        case 0x15:
            func_020d6610((Struct_020d5fd0*)recordShare, commandResult->remoteConsoleIndex_12_, commandResult->pPacket_c_);
            func_020d66dc(recordShare, 0);
            break;
        case 7:
            func_020d66dc(recordShare, 0);
            break;
        case 0x19:
            break;
        case 9:
        case 0x1a: {
            unsigned short consoleIndex = commandResult->remoteConsoleIndex_12_;
            unsigned int consoleBit = 1U << consoleIndex;
            int var3 = DisableIRQInterrupts();
            unsigned short receiveIndex = recordShare->unknown_800_.receiveIndex_8_;
            consoleBit = ~consoleBit;
            recordShare->buffers_0_[receiveIndex].unknown_0_ &= consoleBit;
            if (recordShare->unknown_800_.unknown_18_ == 1) {
                unsigned short nextIndex = (receiveIndex + 1) & 3;
                recordShare->buffers_0_[nextIndex].unknown_0_ &= consoleBit;
            }
            SetIRQInterruptState(var3);
            func_020d66dc(recordShare, 0);
            if (recordShare->unknown_800_.unknown_18_ == 1) {
                func_020d66dc(recordShare, 0);
            }
            break;
        }
        }
    } else {
        recordShare->unknown_800_.unknown_1c_ = 5;
    }
}
