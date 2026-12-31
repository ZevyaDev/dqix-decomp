#include <globaldefs.h>

struct Struct_02097240 {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
    short monsterId_c_;
};

// USA: GetMonsterListItemMonsterId_02097240
extern "C" ARM short GetMonsterListItemMonsterId_02097240(struct Struct_02097240* item) {
    return item->monsterId_c_;
}
