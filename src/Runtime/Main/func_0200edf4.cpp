#include <globaldefs.h>

struct Struct_0200edf4 {
    struct Struct_0200edf4* pNext_0_;
    void (*pDestructor_4_)(void* arg, int flag);
    void* pObject_8_;
};
extern struct Struct_0200edf4* gGlobalDestructorList_020f33b0;

// USA: RunGlobalDestructors_0200edf4
extern "C" ARM void RunGlobalDestructors_0200edf4(void) {
    struct Struct_0200edf4* destructorNode = gGlobalDestructorList_020f33b0;
    if (destructorNode == 0) {
        return;
    }
    do {
        gGlobalDestructorList_020f33b0 = destructorNode->pNext_0_;
        destructorNode->pDestructor_4_(destructorNode->pObject_8_, -1);
        destructorNode = gGlobalDestructorList_020f33b0;
    } while (destructorNode != 0);
}
