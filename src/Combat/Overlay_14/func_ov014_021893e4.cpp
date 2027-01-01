#include <globaldefs.h>

struct Struct_ov014_021893e4_2 {
	unsigned short groupCount_0_;
	int unknown_4_;
	int unknown_8_;
	int* pData_c_;
};

struct Struct_ov014_021893e4 {
	short unknown_0_;
	unsigned short firstHauntIndex_2_0_ : 12;
};

// USA: GetFirstMonsterHaunt_ov014_021893e4
extern "C" ARM int* GetFirstMonsterHaunt_ov014_021893e4(struct Struct_ov014_021893e4_2* monsterHaunts, struct Struct_ov014_021893e4* monsterHauntsEntry) {
	if (!monsterHauntsEntry) return NULL;
	return monsterHaunts->pData_c_ + monsterHaunts->groupCount_0_ + monsterHauntsEntry->firstHauntIndex_2_0_;
}
