#include <globaldefs.h>

struct Struct_ov000_02182e6c { short actionId_0_; short firstCalledMonsterId_2_; short secondCalledMonsterId_4_; short calledMonsterCount_6_; };
struct Struct_ov024_021fea1c { int unknown_0_; int unknown_4_; };
extern Struct_ov000_02182e6c gActionMonsterTable_ov000_02182e6c[];

// USA: GetCalledMonsterIds_ov000_0215fb54
extern "C" ARM int GetCalledMonsterIds_ov000_0215fb54(int battle, int actionId, Struct_ov024_021fea1c* calledMonsterIds) {
    Struct_ov000_02182e6c* actionMonsterEntry = gActionMonsterTable_ov000_02182e6c;
    while (actionMonsterEntry->actionId_0_ != -1) {
        if (actionMonsterEntry->actionId_0_ == actionId) {
            calledMonsterIds->unknown_0_ = actionMonsterEntry->firstCalledMonsterId_2_;
            calledMonsterIds->unknown_4_ = actionMonsterEntry->secondCalledMonsterId_4_;
            return actionMonsterEntry->calledMonsterCount_6_;
        }
        actionMonsterEntry++;
    }
    return -1;
}
