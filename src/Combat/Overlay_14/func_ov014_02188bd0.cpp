#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov014_021845ec;
extern "C" int ResetMonsterHauntsLoad_ov014_02188d10(struct Struct_ov014_021845ec* monsterHaunts);

struct Struct_ov014_021844c4 {
	char unknown_0_[0x14];
	short monsterListId_14_;
	int loadTaskId_18_;
	int unknown_1c_;
};

// USA: ClearMonsterHaunts_ov014_02188bd0
extern "C" ARM int ClearMonsterHaunts_ov014_02188bd0(struct Struct_ov014_021844c4* monsterHaunts) {
	memset(monsterHaunts, 0, 0x14);
	monsterHaunts->monsterListId_14_ = -1;
	monsterHaunts->loadTaskId_18_ = -1;
	return ResetMonsterHauntsLoad_ov014_02188d10((struct Struct_ov014_021845ec*)monsterHaunts);
}
