#include <globaldefs.h>

typedef void (*Type_ov027_021d8c6c)(int, int, int);

struct Struct_ov027_021e33ec_2 { void* pMultibootParent_0_; };
extern Struct_ov027_021e33ec_2 gMultibootParent_ov027_021e33ec;

// USA: CallMultibootParentCallback_ov027_021d8c6c
extern "C" ARM void CallMultibootParentCallback_ov027_021d8c6c(int childId, int event, int eventData) {
    Type_ov027_021d8c6c callback = *(Type_ov027_021d8c6c*)((char*)gMultibootParent_ov027_021e33ec.pMultibootParent_0_ + 0x14e4);
    if (callback) callback(childId, event, eventData);
}
