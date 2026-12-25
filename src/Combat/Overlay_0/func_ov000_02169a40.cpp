#include <globaldefs.h>

struct Struct_ov000_02169a40 {
    unsigned int pIdList_0_;
    unsigned short idCount_4_;
    unsigned int pCommands_8_;
    unsigned int pNext_c_;
};

// USA: ClearBACTEntry_ov000_02169a40
extern "C" ARM void ClearBACTEntry_ov000_02169a40(struct Struct_ov000_02169a40* entry) {
    entry->pIdList_0_ = 0;
    entry->idCount_4_ = 0;
    entry->pCommands_8_ = 0;
    entry->pNext_c_ = 0;
}
