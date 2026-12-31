#include <globaldefs.h>

struct Struct_02028cfc {
    unsigned int pHead_0_;
    unsigned char count_4_;
};

// USA: ResetFieldMonsterList_0206ee70
extern "C" ARM void ResetFieldMonsterList_0206ee70(struct Struct_02028cfc* fieldMonsterList) {
    fieldMonsterList->pHead_0_ = 0;
    fieldMonsterList->count_4_ = 0;
}
