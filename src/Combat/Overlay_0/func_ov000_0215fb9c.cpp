#include <globaldefs.h>

struct Struct_ov024_021fea1c { int unknown_0_; int unknown_4_; };
extern "C" int GetCalledMonsterIds_ov000_0215fb54(int battle, int actionId, struct Struct_ov024_021fea1c* calledMonsterIds);

// USA: IsMonsterCallingAction_ov000_0215fb9c
extern "C" ARM int IsMonsterCallingAction_ov000_0215fb9c(int battle, short actionId) {
    struct Struct_ov024_021fea1c calledMonsterIds;
    int calledMonsterCount = GetCalledMonsterIds_ov000_0215fb54(battle, actionId, &calledMonsterIds);
    if (calledMonsterCount > 0 || actionId == 0xf2 || actionId == 0x1da) {
        return 1;
    }
    return 0;
}
