#include <globaldefs.h>

struct Struct_ov017_021bd35c { unsigned short scriptedBattleId_0_, eventId_2_, doneFlagOffset_4_, eventZoneId_6_, hostSyncEventId_8_; };
struct Struct_ov017_021bd35c_2 { unsigned char unknown_0_[
#if defined(jpn)
0x14c
#else
0x150
#endif
]; unsigned short receivedScriptedBattleId_150_, receivedEventId_152_, receivedDoneFlagOffset_154_, receivedZoneId_156_, receivedSyncEventId_158_; };

// USA: func_ov017_021bd35c
extern "C" ARM void func_ov017_021bd35c(Struct_ov017_021bd35c_2* arg0, Struct_ov017_021bd35c* arg1) {
	arg0->receivedScriptedBattleId_150_ = arg1->scriptedBattleId_0_;
	arg0->receivedEventId_152_ = arg1->eventId_2_;
	arg0->receivedDoneFlagOffset_154_ = arg1->doneFlagOffset_4_;
	arg0->receivedZoneId_156_ = arg1->eventZoneId_6_;
	arg0->receivedSyncEventId_158_ = arg1->hostSyncEventId_8_;
}
