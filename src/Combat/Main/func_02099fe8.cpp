#include <globaldefs.h>

struct Struct_02099fe8 {
    char unknown_0_[0x28];
    short itemId_28_;
};

// USA: GetBattleParamsItemId_02099fe8
extern "C" ARM int GetBattleParamsItemId_02099fe8(struct Struct_02099fe8* battleParams) {
    return battleParams->itemId_28_;
}
