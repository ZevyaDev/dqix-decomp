#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov017_021972f8_17592 = 0x4208 };
#else
enum { Enum_ov017_021972f8_17592 = 0x44b8 };
#endif

struct Struct_ov017_021972f8 {
    unsigned short recentBattleIds_0_[4];
    unsigned char nextSlot_8_;
};

struct Struct_ov017_021972f8_2 {
    unsigned char unknown_0_[Enum_ov017_021972f8_17592];
    Struct_ov017_021972f8 recentBattleList_44b8_;
};

// USA: AddRecentBattleId_ov017_021972f8
extern "C" ARM void AddRecentBattleId_ov017_021972f8(void *gameResources, unsigned short battleId) {
	Struct_ov017_021972f8_2* resourcesView = (Struct_ov017_021972f8_2*)gameResources;
	unsigned char slot = resourcesView->recentBattleList_44b8_.nextSlot_8_++;
	resourcesView->recentBattleList_44b8_.recentBattleIds_0_[slot] = battleId;
	resourcesView->recentBattleList_44b8_.nextSlot_8_ &= 3;
}
