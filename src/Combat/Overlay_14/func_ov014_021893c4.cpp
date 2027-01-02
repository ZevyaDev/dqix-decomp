#include <globaldefs.h>

struct Struct_ov014_02185c90_3 {
	unsigned short unknown_0_;
	unsigned short unknown_2_;
	int unknown_4_;
	int unknown_8_;
	void* pData_c_;
};

extern "C" int GetMonsterHauntsEntryKey_ov014_02188b18(void* entry);
extern "C" void* BinarySearchMonsterHaunts_ov014_021892d4(struct Struct_ov014_02185c90_3* monsterHaunts, int key, int (*getKey)(void*));

// USA: GetMonsterHauntsEntry_ov014_021893c4
extern "C" ARM void* GetMonsterHauntsEntry_ov014_021893c4(struct Struct_ov014_02185c90_3* monsterHaunts, int key) {
	if (key < 0) return monsterHaunts->pData_c_;
	return BinarySearchMonsterHaunts_ov014_021892d4(monsterHaunts, key, GetMonsterHauntsEntryKey_ov014_02188b18);
}
