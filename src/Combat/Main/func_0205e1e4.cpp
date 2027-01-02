#include <globaldefs.h>

struct Struct_0205e1e4_2 {
    char unknown_0_[0x18];
    struct Struct_0205e1e4_2* pNext_18_;
};
struct Struct_0205e1e4 {
    struct Struct_0205e1e4_2* pHead_0_;
    struct Struct_0205e1e4_2* unknown_4_;
    int nodeCount_8_;
};

extern "C" void SaveAndDisableVCounterInterrupt_020d8654(void);
extern "C" void RestoreVCounterInterrupt_020d8694(void);

// USA: PopPacketNode_0205e1e4
extern "C" ARM struct Struct_0205e1e4_2* PopPacketNode_0205e1e4(struct Struct_0205e1e4* list) {
    struct Struct_0205e1e4_2* node;
    SaveAndDisableVCounterInterrupt_020d8654();
    node = list->pHead_0_;
    if (node != NULL) {
        list->pHead_0_ = node->pNext_18_;
        list->nodeCount_8_--;
    }
    RestoreVCounterInterrupt_020d8694();
    return node;
}
