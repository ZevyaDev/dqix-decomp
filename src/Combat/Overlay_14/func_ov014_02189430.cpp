#include <globaldefs.h>

struct Struct_ov014_02189398;
struct Struct_ov014_021893e4_2;
struct Struct_ov014_021893e4;
extern "C" ARM int* GetMonsterHaunt_ov014_0218940c(struct Struct_ov014_021893e4_2* monsterHaunts, int hauntIndex, struct Struct_ov014_021893e4* monsterHauntsEntry);
extern "C" ARM int* GetMonsterHauntsStringPointers_ov014_02189398(struct Struct_ov014_02189398* monsterHaunts);

// USA: GetMonsterHauntNamePointer_ov014_02189430
extern "C" ARM int* GetMonsterHauntNamePointer_ov014_02189430(struct Struct_ov014_02189398* monsterHaunts, int hauntIndex, struct Struct_ov014_021893e4* monsterHauntsEntry) {
	if (!monsterHauntsEntry) return 0;
	int* haunt = GetMonsterHaunt_ov014_0218940c((struct Struct_ov014_021893e4_2*)monsterHaunts, hauntIndex, monsterHauntsEntry);
	if (!haunt) return 0;
	int* stringPointers = GetMonsterHauntsStringPointers_ov014_02189398(monsterHaunts);
	return stringPointers + *(unsigned short*)haunt;
}
