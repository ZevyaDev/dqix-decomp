#include <globaldefs.h>

struct Struct_ov017_021bd2f0 {
    unsigned short unknown_0_[4];
};

struct Struct_ov017_021bd2f0_3 {
    unsigned char hostSyncType_0_;
    unsigned char storyChapter_1_;
    unsigned char storyStep_2_;
    unsigned char storySubStep_3_;
    unsigned short hostZoneId_4_;
    unsigned short alternateZoneId_6_;
    unsigned char isSentToGuests_8_;
    unsigned char unknown_9_;
    Struct_ov017_021bd2f0 eventOrBattleInfo_a_;
};

struct Struct_ov017_021bd2f0_2 {
#if defined(jpn)
    unsigned char unknown_0_[0xf8];
#else
    unsigned char unknown1_0_[0xfc];
#endif
    unsigned char isHostSyncReceived_fc_;
    unsigned char unknown_fd_[0x13c - 0xfd];
    unsigned char hostSyncType_13c_;
    unsigned char storyChapter_13d_;
    unsigned char storyStep_13e_;
    unsigned char storySubStep_13f_;
    unsigned short hostZoneId_140_;
    unsigned short alternateZoneId_142_;
    unsigned char isSentToGuests_144_;
    unsigned char unknown_145_;
    Struct_ov017_021bd2f0 eventOrBattleInfo_146_;
};

// USA: StoreHostSync_ov017_021bd2f0
extern "C" ARM void StoreHostSync_ov017_021bd2f0(Struct_ov017_021bd2f0_2* eventTask, Struct_ov017_021bd2f0_3* hostSync) {
    eventTask->hostSyncType_13c_ = hostSync->hostSyncType_0_;
    eventTask->storyChapter_13d_ = hostSync->storyChapter_1_;
    eventTask->storyStep_13e_ = hostSync->storyStep_2_;
    eventTask->storySubStep_13f_ = hostSync->storySubStep_3_;
    eventTask->hostZoneId_140_ = hostSync->hostZoneId_4_;
    eventTask->alternateZoneId_142_ = hostSync->alternateZoneId_6_;
    eventTask->isSentToGuests_144_ = hostSync->isSentToGuests_8_;
    eventTask->eventOrBattleInfo_146_ = hostSync->eventOrBattleInfo_a_;
    eventTask->isHostSyncReceived_fc_ = 1;
}
