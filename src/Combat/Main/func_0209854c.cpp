#include <globaldefs.h>

extern "C" int IsGuestNPCId_02098268(int questersRest, int npcId);

struct Struct_0203d028_12 {
    char unknown_0_[0xc];
    unsigned int unknown_c_0_ : 24;
    unsigned int npcId_f_0_ : 6;
    unsigned int unknown_f_6_ : 2;
    char unknown_10_[0xe8 - 0x10];
};

// USA: FindGuestRecordByNPCId_0209854c
extern "C" ARM struct Struct_0203d028_12* FindGuestRecordByNPCId_0209854c(struct Struct_0203d028_12* questersRest, int npcId) {
    int i;
    if (IsGuestNPCId_02098268((int)questersRest, npcId) == 0) return 0;
    for (i = 0; i < 0x1e; i++) {
        if (npcId == questersRest[i].npcId_f_0_) return &questersRest[i];
    }
    return 0;
}
