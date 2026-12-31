#include <globaldefs.h>
extern "C" struct Struct_020976e0* FindNextMonsterListItemByNameOrder_02097720(struct Struct_020976e0_2*, int);

struct Struct_020976e0 { struct Struct_020976e0* pNextItem_0_; char unknown_4_[0xa]; short nameSortOrder_e_; };

// USA: func_020976e0
extern "C" ARM void func_020976e0(void* arg0) {
    struct Struct_020976e0* var0 = *(struct Struct_020976e0**)arg0 = FindNextMonsterListItemByNameOrder_02097720((struct Struct_020976e0_2*)(arg0), (int)(-1));
    if (var0 == 0) return;
    while (var0 != 0) {
        struct Struct_020976e0* var1 = FindNextMonsterListItemByNameOrder_02097720((struct Struct_020976e0_2*)(arg0), (int)(var0->nameSortOrder_e_));
        var0->pNextItem_0_ = var1;
        var0 = var1;
    }
}
