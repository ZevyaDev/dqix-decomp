#include <globaldefs.h>

extern "C" int ResolveMonsterListStringOffset_02097280(void*, int, int);

struct Struct_02097248 { int unknown_0_; int pModelName_4_; int pName_8_; };

// USA: ResolveMonsterListItemStrings_02097248
extern "C" ARM int ResolveMonsterListItemStrings_02097248(void* monsterListData, struct Struct_02097248* item) {
    item->pModelName_4_ = ResolveMonsterListStringOffset_02097280(monsterListData, item->pModelName_4_, 0);
    item->pName_8_ = ResolveMonsterListStringOffset_02097280(monsterListData, item->pName_8_, 0);
    return 1;
}
