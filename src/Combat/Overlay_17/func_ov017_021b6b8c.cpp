#include <globaldefs.h>

struct Struct_ov003_021638e4 { unsigned char unknown_0_[0x24]; void* pPattyMenu_24_; };

extern "C" void ClosePattyPavoMenu_ov003_0215fb94(void*);
extern "C" void FreePattyMenuTaskMemory_ov017_021b67d8(Struct_ov003_021638e4*);

// USA: EndPattyMenuTask_ov017_021b6b8c
extern "C" ARM void EndPattyMenuTask_ov017_021b6b8c(Struct_ov003_021638e4* task) {
    void* pattyMenu = task->pPattyMenu_24_;
    if (pattyMenu) ClosePattyPavoMenu_ov003_0215fb94(pattyMenu);
    FreePattyMenuTaskMemory_ov017_021b67d8(task);
    ((unsigned char*)task)[1] = 1;
}
