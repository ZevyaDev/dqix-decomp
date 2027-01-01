#include <globaldefs.h>

struct Struct_020972e0 {
    unsigned int itemCount_0_0_ : 12;
};

// USA: GetMonsterListItemsSize_02097408
extern "C" ARM int GetMonsterListItemsSize_02097408(struct Struct_020972e0* monsterListData) {
    return monsterListData->itemCount_0_0_ * 0x20;
}
