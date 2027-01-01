#include <globaldefs.h>

struct Struct_02097000 { char unknown_0_[0x30]; };
struct Struct_02097000_2 { unsigned short entryCount_0_; char unknown_2_[6]; struct Struct_02097000* pEntries_8_; };
typedef void (*Type_02097000)(struct Struct_02097000_2*, struct Struct_02097000*);

// USA: ForEachMonsterInfo_02097000
extern "C" ARM int ForEachMonsterInfo_02097000(struct Struct_02097000_2* fileTable, Type_02097000 callback) {
    int entryCount;
    struct Struct_02097000* monsterInfo;
    int i;
    monsterInfo = fileTable->pEntries_8_;
    if (monsterInfo == NULL || (entryCount = fileTable->entryCount_0_) == 0 || callback == NULL) return 0;
    for (i = 0; i < entryCount; monsterInfo++) {
        callback(fileTable, monsterInfo);
        i++;
    }
    return 1;
}
