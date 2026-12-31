#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_02097418;
extern "C" ARM void* GetMonsterListItems_02097418(struct Struct_02097418* monsterList);

struct Struct_02097420;
extern "C" ARM int GetMonsterListItemCount_02097420(struct Struct_02097420* monsterList);

struct Struct_ov014_02188a8c {
    char unknown_0_[0xc];
    short monsterId_c_;
    char unknown_e_[5];
    unsigned char unknown_13_0_:1;
    unsigned char isDefeated_13_1_:1;
    unsigned char unknown_13_2_:6;
    char unknown_14_[6];
    short monsterListId_1a_;
    char unknown_1c_[4];
};

// USA: StoreDefeatedMonsterId_ov014_02188a8c
extern "C" ARM void StoreDefeatedMonsterId_ov014_02188a8c(void* defeatedMonsterList, short monsterListId) {
    Struct_ov014_02188a8c* monsterListItem = (Struct_ov014_02188a8c*)GetMonsterListItems_02097418((struct Struct_02097418*)((char*)defeatedMonsterList + 0xa4));
    if (!monsterListItem) {
        return;
    }
    int itemCount = GetMonsterListItemCount_02097420((struct Struct_02097420*)((char*)defeatedMonsterList + 0xa4));
    if (!itemCount) {
        return;
    }
    memset((char*)defeatedMonsterList + 0x182, 0, 0x10);
    int i = 0;
    while (i < itemCount) {
        if (monsterListItem) {
            if (monsterListItem->isDefeated_13_1_) {
                if (monsterListItem->monsterListId_1a_ == monsterListId) {
                    *(short*)((char*)defeatedMonsterList + 0x182) = monsterListItem->monsterId_c_;
                    return;
                }
            }
        }
        i++;
        monsterListItem = (Struct_ov014_02188a8c*)((char*)monsterListItem + 0x20);
    }
}
