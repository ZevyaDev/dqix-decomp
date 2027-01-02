#include <globaldefs.h>
#include "Resource/TextEncoding.h"

extern "C" void* memset(void* arg0, int arg1, unsigned long arg2);
extern "C" void GetUserSettings_020c99c8(void* buffer);

struct Struct_0202aec0 {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
    unsigned char joinedConsoleMask_c_;
    unsigned char playerCount_d_;
    unsigned char disconnectedConsoleMask_e_;
    unsigned char outOfPartyConsoleMask_f_;
    unsigned char unknown_10_;
    unsigned char unknown_11_;
    unsigned char unknown_12_[2];
    unsigned char playerName_14_[0x14];
    unsigned char playerNameLength_28_;
    unsigned char unknown_29_;
    unsigned char unknown_2a_[10];
    int unknown_34_;
    unsigned char protagonistObjectIndexByConsole_38_[0x10];
    unsigned char lastProtagonistObjectIndexByConsole_48_[0x10];
};

struct Struct_0202aec0_2 {
    int state_0_;
    short sessionId_4_;
    short unknown_6_;
    int unknown_8_;
    int foundHostCount_c_;
    unsigned char foundHosts_10_[0x780];
    unsigned char unknown_790_[0x28];
    unsigned char unknown_7b8_[8];
    unsigned char ownPlayerRecord_7c0_[0x400];
    unsigned char playerRecords_bc0_[0x400];
    int isRecordShareFailed_fc0_;
    unsigned char unknown_fc4_[0x3c];
    Struct_0202aec0 unknown_1000_;
};

struct Struct_0202aec0_3 {
    int unknown_0_;
    unsigned short deviceName_4_[11];
    unsigned short deviceNameLength_1a_;
    unsigned char unknown_1c_[0x38];
};

extern "C" int _ZZ15inline_0202c04cvE1s;

// USA: ResetLocalWireless_0202aec0
extern "C" ARM void ResetLocalWireless_0202aec0(Struct_0202aec0_2* wireless) {
    Struct_0202aec0_3 userSettings;

    wireless->state_0_ = 0;
    wireless->sessionId_4_ = 0;
    wireless->unknown_8_ = 0;
    wireless->foundHostCount_c_ = 0;
    wireless->isRecordShareFailed_fc0_ = 0;
    wireless->unknown_1000_.unknown_4_ = 0;
    wireless->unknown_1000_.unknown_8_ = -1;
    memset(wireless->unknown_1000_.playerName_14_, 0, 0x24);
    memset(wireless->foundHosts_10_, 0, 0x780);
    memset(wireless->unknown_790_, 0, 0x28);
    memset(wireless->ownPlayerRecord_7c0_, 0, 0x400);
    memset(wireless->playerRecords_bc0_, 0, 0x400);
    memset(wireless->unknown_fc4_, 0, 0x40);

    GetUserSettings_020c99c8(&userSettings);
    wireless->unknown_1000_.playerNameLength_28_ = userSettings.deviceNameLength_1a_;
    ConvertTextToShiftJIS_020328bc(wireless->unknown_1000_.playerName_14_, userSettings.deviceName_4_, wireless->unknown_1000_.playerNameLength_28_);

    wireless->unknown_1000_.unknown_29_ = wireless->unknown_1000_.unknown_29_ & ~8;
    wireless->unknown_1000_.unknown_34_ = 0;
    wireless->unknown_1000_.joinedConsoleMask_c_ = 1;
    wireless->unknown_1000_.playerCount_d_ = 1;
    wireless->unknown_1000_.disconnectedConsoleMask_e_ = 0;
    wireless->unknown_1000_.outOfPartyConsoleMask_f_ = 0;
    wireless->unknown_1000_.unknown_10_ = 0;
    (&_ZZ15inline_0202c04cvE1s)[1] = 0;
    memset(wireless->unknown_1000_.protagonistObjectIndexByConsole_38_, 0, 0x10);
    memset(wireless->unknown_1000_.lastProtagonistObjectIndexByConsole_48_, 0, 0x10);
    wireless->unknown_1000_.unknown_11_ = 1;
}
