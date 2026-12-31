#include <globaldefs.h>

struct Struct_02070a30 {
    unsigned int entryCount_0_0_ : 12;
};

// USA: GetMonsterBattleDataEntriesSize_02070af4
extern "C" ARM int GetMonsterBattleDataEntriesSize_02070af4(struct Struct_02070a30* table) {
    return table->entryCount_0_0_ * 0x84;
}
