#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov017_0219735c_17592 = 0x4208 };
#else
enum { Enum_ov017_0219735c_17592 = 0x44b8 };
#endif

struct Struct_ov017_021972f8 {
    unsigned short recentBattleIds_0_[4];
    unsigned char nextSlot_8_;
};

// USA: IsRecentBattleId_ov017_0219735c
extern "C" ARM int IsRecentBattleId_ov017_0219735c(unsigned char* gameResources, unsigned short battleId) {
	Struct_ov017_021972f8* recentBattleList = (Struct_ov017_021972f8*)(gameResources + Enum_ov017_0219735c_17592);
	unsigned short* recentBattleId = recentBattleList->recentBattleIds_0_;
	for (int i = 0; i < 4; i++, recentBattleId++) {
		if (*recentBattleId == battleId) {
			return 1;
		}
	}
	return 0;
}
