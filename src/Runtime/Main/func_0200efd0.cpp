#include <globaldefs.h>

struct Struct_02104b60 {
    struct Struct_02104b60* pNext_0_;
    int pDestructor_4_;
    int pObject_8_;
};

extern struct Struct_02104b60* gGlobalDestructorList_020f33b0;

// USA: func_0200efd0
extern "C" ARM void __register_global_object(int arg0, int arg1, struct Struct_02104b60* arg2) {
    arg2->pNext_0_ = gGlobalDestructorList_020f33b0;
    arg2->pDestructor_4_ = arg1;
    arg2->pObject_8_ = arg0;
    gGlobalDestructorList_020f33b0 = arg2;
}
