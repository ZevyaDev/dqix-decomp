#include <globaldefs.h>

struct Struct_0206528c_2 {
    unsigned short npcId_0_;
#if defined(jpn)
    char unknown1_2_[0x1a];
#else
    char unknown_2_[0xe];
#endif
    struct Struct_0206528c_2* pNext_10_;
};

struct Struct_0206528c {
    struct Struct_0206528c_2* pFirstNPCData_0_;
};

// USA: FindNPCData_0206528c
extern "C" ARM struct Struct_0206528c_2* FindNPCData_0206528c(struct Struct_0206528c* npcDataList, int npcId) {
    struct Struct_0206528c_2* npcData = npcDataList->pFirstNPCData_0_;
    while (npcData != 0) {
        if (npcData->npcId_0_ == npcId) {
            return npcData;
        }
        npcData = npcData->pNext_10_;
    }
    return 0;
}
