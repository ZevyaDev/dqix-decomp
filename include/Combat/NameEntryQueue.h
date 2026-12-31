#ifndef COMBAT_NAME_ENTRY_QUEUE_H
#define COMBAT_NAME_ENTRY_QUEUE_H

struct Struct_ov017_02195214 {
    unsigned char unknown_0_[12];
};

struct Struct_ov017_021941fc {
    unsigned char joiningPlayerIndex_0_;
    unsigned char memberCount_1_;
    Struct_ov017_02195214 joiningPlayerName_2_;
    unsigned char isJoinInProgress_e_;
};

extern "C" void CopyJoinRequest_ov017_02195214(Struct_ov017_021941fc *destination, Struct_ov017_021941fc *source);

struct Struct_ov017_02195250 {
    unsigned char state_0_;
    unsigned char joinMode_1_;
    Struct_ov017_021941fc joinRequest_2_;
};

struct Struct_ov017_02195250_2 {
#if defined(jpn)
    unsigned char unknown_0_[0x40d0];
#else
    unsigned char unknown1_0_[0x42f0];
#endif
    unsigned char joinRequestCount_42f0_;
    Struct_ov017_021941fc joinRequests_42f1_[3];
    unsigned char joiningPlayerMask_431e_;
#if defined(jpn)
    unsigned char unknown_40ff_[0x416c - 0x40ff];
#else
    unsigned char unknown_431f_[0x441c - 0x431f];
#endif
    Struct_ov017_02195250 *pJoinRecord_441c_;
};

#endif
