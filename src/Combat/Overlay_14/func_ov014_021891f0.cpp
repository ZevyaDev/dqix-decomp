#include <globaldefs.h>

struct Struct_ov014_021891f0 {
	unsigned short groupCount_0_;
	char unknown_2_[0xa];
	int* pData_c_;
};

typedef int (*Type_ov014_021891f0)(struct Struct_ov014_021891f0*, int*);

// USA: ForEachMonsterHauntsGroup_ov014_021891f0
extern "C" ARM int ForEachMonsterHauntsGroup_ov014_021891f0(struct Struct_ov014_021891f0* monsterHaunts, Type_ov014_021891f0 groupCallback) {
	int groupCount;
	int* group;
	if (monsterHaunts->pData_c_ == 0 || monsterHaunts->groupCount_0_ == 0 || groupCallback == 0) return 0;
	groupCount = monsterHaunts->groupCount_0_;
	group = monsterHaunts->pData_c_;
	int i = 0;
	while (i < groupCount) {
		groupCallback(monsterHaunts, group);
		i++;
		group++;
	}
	return 1;
}
