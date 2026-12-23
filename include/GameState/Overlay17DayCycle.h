#ifndef GAMESTATE_OVERLAY17_DAY_CYCLE_H
#define GAMESTATE_OVERLAY17_DAY_CYCLE_H

struct Struct_ov017_021d75b8 {
#if defined(jpn)
    float unknown_8_;
    int treasureLoadTaskId_4_;
    float unknown_14_;
    float unknown_0_;
    float unknown_10_;
    float unknown_c_;
#else
    float unknown_0_;
    int treasureLoadTaskId_4_;
    float unknown_8_;
    float unknown_c_;
    float unknown_10_;
    float unknown_14_;
#endif
};

struct Struct_ov017_021d837c {
    float unknown_0_;
#if defined(jpn)
    float unknown_14_;
#endif
    float unknown_4_;
    float unknown_8_;
    float unknown_c_;
    float unknown_10_;
#if !defined(jpn)
    float unknown_14_;
#endif
};


extern Struct_ov017_021d75b8 data_ov017_021d75b8;
extern Struct_ov017_021d837c gTimeOfDayStartTimes_ov017_021d837c;

#endif
