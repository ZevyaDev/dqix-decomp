#include <globaldefs.h>

struct Struct_ov014_02189398;
struct Struct_ov014_021893e4_2;
struct Struct_ov014_021893e4;
extern "C" ARM int* GetMonsterHaunt_ov014_0218940c(struct Struct_ov014_021893e4_2* monsterHaunts, int hauntIndex, struct Struct_ov014_021893e4* monsterHauntsEntry);
extern "C" ARM int* GetMonsterHauntsStringPointers_ov014_02189398(struct Struct_ov014_02189398* monsterHaunts);

// USA: func_ov014_02189430
extern "C" ARM int* func_ov014_02189430(struct Struct_ov014_02189398* arg0, int arg1, struct Struct_ov014_021893e4* arg2) {
	if (!arg2) return 0;
	int* var0 = GetMonsterHaunt_ov014_0218940c((struct Struct_ov014_021893e4_2*)arg0, arg1, arg2);
	if (!var0) return 0;
	int* var1 = GetMonsterHauntsStringPointers_ov014_02189398(arg0);
	return var1 + *(unsigned short*)var0;
}
