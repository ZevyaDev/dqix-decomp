#include <globaldefs.h>

struct Struct_ov014_021893e4_2;
struct Struct_ov014_021893e4;
extern "C" int* GetFirstMonsterHaunt_ov014_021893e4(struct Struct_ov014_021893e4_2* monsterHaunts, struct Struct_ov014_021893e4* monsterHauntsEntry);

// USA: GetMonsterHaunt_ov014_0218940c
extern "C" ARM int* GetMonsterHaunt_ov014_0218940c(struct Struct_ov014_021893e4_2* monsterHaunts, int hauntIndex, struct Struct_ov014_021893e4* monsterHauntsEntry) {
    if (!monsterHauntsEntry) return 0;
    int* firstHaunt = GetFirstMonsterHaunt_ov014_021893e4(monsterHaunts, monsterHauntsEntry);
    return firstHaunt + hauntIndex;
}
