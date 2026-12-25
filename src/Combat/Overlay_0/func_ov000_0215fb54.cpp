#include <globaldefs.h>

struct Struct_ov000_02182e6c { short actionId_0_; short firstCalledMonsterId_2_; short secondCalledMonsterId_4_; short calledMonsterCount_6_; };
struct Struct_ov024_021fea1c { int unknown_0_; int unknown_4_; };
extern Struct_ov000_02182e6c gActionMonsterTable_ov000_02182e6c[];

// USA: func_ov000_0215fb54
extern "C" ARM int func_ov000_0215fb54(int arg0, int arg1, Struct_ov024_021fea1c* arg2) {
    Struct_ov000_02182e6c* var0 = gActionMonsterTable_ov000_02182e6c;
    while (var0->actionId_0_ != -1) {
        if (var0->actionId_0_ == arg1) {
            arg2->unknown_0_ = var0->firstCalledMonsterId_2_;
            arg2->unknown_4_ = var0->secondCalledMonsterId_4_;
            return var0->calledMonsterCount_6_;
        }
        var0++;
    }
    return -1;
}
