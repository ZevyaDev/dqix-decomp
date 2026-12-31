#include <globaldefs.h>

struct Struct_02097418;
struct Struct_02097420;
extern "C" void* GetMonsterListItems_02097418(struct Struct_02097418* monsterList);
extern "C" int GetMonsterListItemCount_02097420(struct Struct_02097420* monsterList);

struct Struct_ov014_02187450;
struct Struct_ov014_02187450_2;
extern "C" int* GetMonsterListEntry_ov014_02187450(struct Struct_ov014_02187450* defeatedMonsterList, struct Struct_ov014_02187450_2* monsterListItem);

struct Struct_ov014_02187488 {
    unsigned int defeatCount_0_0_ : 10;
};

// USA: MarkDefeatedMonsterListItems_ov014_02187488
extern "C" ARM void MarkDefeatedMonsterListItems_ov014_02187488(struct Struct_ov014_02187450* defeatedMonsterList) {
    unsigned char* monsterListItems = (unsigned char*)GetMonsterListItems_02097418((struct Struct_02097418*)((char*)defeatedMonsterList + 0xa4));
    unsigned short itemCount = (unsigned short)GetMonsterListItemCount_02097420((struct Struct_02097420*)((char*)defeatedMonsterList + 0xa4));
    unsigned short i = 0;
    while (i < itemCount) {
        unsigned char* monsterListItem = monsterListItems + i * 0x20;
        int* monsterListEntry = GetMonsterListEntry_ov014_02187450(defeatedMonsterList, (struct Struct_ov014_02187450_2*)monsterListItem);
        if (monsterListEntry != 0) {
            if (((struct Struct_ov014_02187488*)monsterListEntry)->defeatCount_0_0_) {
                monsterListItem[0x13] |= 2;
            }
        }
        i++;
    }
}
