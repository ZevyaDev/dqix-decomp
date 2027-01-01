#include <globaldefs.h>

struct Struct_ov025_021e24a8_2 { int unknown_0_; int unknown_4_; struct Struct_ov025_021e24a8_2* pNext_8_; };
struct Struct_ov025_021e24a8 { struct Struct_ov025_021e24a8_2* pHead_0_; };

// USA: IsNodeInPathNodeList_ov025_021e24a8
extern "C" ARM int IsNodeInPathNodeList_ov025_021e24a8(struct Struct_ov025_021e24a8* nodeList, struct Struct_ov025_021e24a8_2* node) {
    struct Struct_ov025_021e24a8_2* current = nodeList->pHead_0_;
    while (current != 0) {
        if (current == node) return 1;
        current = current->pNext_8_;
    }
    return 0;
}
