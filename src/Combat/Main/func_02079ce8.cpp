#include <globaldefs.h>

struct Struct_02079bac_3 {
    unsigned int entryCount_0_0_ : 12;
};

// USA: GetActionDamageTableEntriesSize_02079ce8
extern "C" ARM int GetActionDamageTableEntriesSize_02079ce8(struct Struct_02079bac_3* damageTable) {
    return damageTable->entryCount_0_0_ * 8;
}
