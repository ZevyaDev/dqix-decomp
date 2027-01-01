#include <globaldefs.h>

struct Struct_0210cfd0 {
    char unknown_0_[8];
    struct Struct_0210cfd0* pNext_8_;
};

struct Struct_020cee54 {
    struct Struct_0210cfd0* pHead_0_;
};

// USA: PrependCallbackListNode_020cee54
extern "C" ARM void PrependCallbackListNode_020cee54(struct Struct_020cee54* list, struct Struct_0210cfd0* node) {
    if (list != 0) {
        node->pNext_8_ = list->pHead_0_;
        list->pHead_0_ = node;
    }
}
