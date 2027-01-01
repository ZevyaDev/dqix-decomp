#include <globaldefs.h>

struct Struct_ov014_02189380 {
	unsigned short groupCount_0_;
	unsigned short hauntCount_2_;
	int unknown_4_;
	int unknown_8_;
	int* pData_c_;
};

// USA: GetMonsterHauntsZoneIds_ov014_02189380
extern "C" ARM int* GetMonsterHauntsZoneIds_ov014_02189380(struct Struct_ov014_02189380* monsterHaunts) {
	return monsterHaunts->pData_c_ + monsterHaunts->groupCount_0_ + monsterHaunts->hauntCount_2_;
}
