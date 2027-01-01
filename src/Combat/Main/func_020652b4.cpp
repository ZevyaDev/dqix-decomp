#include <globaldefs.h>

struct Struct_020652b4 {
    int pFirstNPCData_0_;
};

// USA: IsNPCDataListEmpty_020652b4
extern "C" ARM int IsNPCDataListEmpty_020652b4(struct Struct_020652b4* npcDataList) {
    return npcDataList->pFirstNPCData_0_ == 0;
}
