#include <globaldefs.h>

struct Struct_02097238 {
    int unknown_0_;
    int unknown_4_;
    int pEntries_8_;
};

// USA: GetMonsterInfoTableEntries_02097238
extern "C" ARM int GetMonsterInfoTableEntries_02097238(struct Struct_02097238* monsterInfoTable) {
    return monsterInfoTable->pEntries_8_;
}
