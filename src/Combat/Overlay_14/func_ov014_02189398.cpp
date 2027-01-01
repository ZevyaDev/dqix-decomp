#include <globaldefs.h>

struct Struct_ov014_02189380;
extern "C" int* GetMonsterHauntsZoneIds_ov014_02189380(struct Struct_ov014_02189380* monsterHaunts);

struct Struct_ov014_02189398 {
	char unknown_0_[4];
	unsigned short zoneIdCount_4_;
	char unknown_6_[6];
	int* pData_c_;
};

// USA: GetMonsterHauntsStringPointers_ov014_02189398
extern "C" ARM int* GetMonsterHauntsStringPointers_ov014_02189398(struct Struct_ov014_02189398* monsterHaunts) {
	int* entries = monsterHaunts->pData_c_;
	int stringPointersOffset = (int)GetMonsterHauntsZoneIds_ov014_02189380((struct Struct_ov014_02189380*)monsterHaunts) + (monsterHaunts->zoneIdCount_4_ << 1) - (int)entries;
	stringPointersOffset = (stringPointersOffset + 3) & ~3;
	return (int*)((char*)entries + stringPointersOffset);
}
