#include <globaldefs.h>

extern "C" int GetWirelessSignalStrength_020d4ac8(void);

struct Struct_0202c04c_3 {
    int updateCount_0_;
    int unknown_4_;
};

inline Struct_0202c04c_3& inline_0202c04c() {
    static Struct_0202c04c_3 s;
    return s;
}

struct Struct_0202c04c {
    unsigned short isNew_0_0_ : 3;
    unsigned short signalStrength_0_3_ : 2;
    unsigned short unknown_0_5_ : 3;
    unsigned short unknown_1_0_ : 8;
    unsigned short unknown_2_0_ : 5;
    unsigned short firstGuestProtagonistObjectIndex_2_5_ : 2;
    unsigned short secondGuestProtagonistObjectIndex_2_7_ : 2;
    unsigned short thirdGuestProtagonistObjectIndex_3_1_ : 2;
};

struct Struct_0202c04c_2 {
    char unknown_0_[8];
    int unknown_8_;
    char unknown_c_[0x7b4];
    Struct_0202c04c ownPlayerRecord_7c0_;
    char unknown_7c4_[0x7fc];
    int isRecordShareFailed_fc0_;
    char unknown_fc4_[0x40];
    int unknown_1004_;
    int oneShotValue_1008_;
    char unknown_100c_[0x2c];
    char unknown_1038_;
    signed char firstGuestProtagonistObjectIndex_1039_;
    signed char secondGuestProtagonistObjectIndex_103a_;
    signed char thirdGuestProtagonistObjectIndex_103b_;
};

// USA: UpdateOwnLocalWirelessPlayerRecord_0202c04c
extern "C" ARM void UpdateOwnLocalWirelessPlayerRecord_0202c04c(Struct_0202c04c_2* wireless) {
    if (wireless->isRecordShareFailed_fc0_ != 0) {
        return;
    }
    wireless->ownPlayerRecord_7c0_.isNew_0_0_ = 1;
    inline_0202c04c().updateCount_0_++;
    wireless->ownPlayerRecord_7c0_.unknown_0_5_ = (unsigned short)wireless->unknown_1004_;
    Struct_0202c04c* ownPlayerRecord = &wireless->ownPlayerRecord_7c0_;
    wireless->ownPlayerRecord_7c0_.signalStrength_0_3_ = (unsigned short)GetWirelessSignalStrength_020d4ac8();

    int oneShotValue = wireless->oneShotValue_1008_;
    if (oneShotValue != -1) {
        ownPlayerRecord->unknown_0_5_ = (unsigned short)oneShotValue;
        wireless->oneShotValue_1008_ = -1;
    }

    int countdown = wireless->unknown_8_;
    if (countdown != 0) {
        if (countdown > 0) {
            wireless->unknown_8_ = 1 - countdown;
        } else {
            wireless->unknown_8_ = -1 - countdown;
        }
    }

    ownPlayerRecord->firstGuestProtagonistObjectIndex_2_5_ = wireless->firstGuestProtagonistObjectIndex_1039_;
    ownPlayerRecord->secondGuestProtagonistObjectIndex_2_7_ = wireless->secondGuestProtagonistObjectIndex_103a_;
    ownPlayerRecord->thirdGuestProtagonistObjectIndex_3_1_ = wireless->thirdGuestProtagonistObjectIndex_103b_;
}
