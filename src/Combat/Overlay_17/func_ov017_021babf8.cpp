#include <globaldefs.h>

struct Struct_ov017_021a3ef0_9 { unsigned char unknown_0_[0x1c]; void* pChurch_1c_; };

extern "C" void CloseChurch_ov003_02158d4c(void*);
extern "C" void FreeChurchTaskMemory_ov017_021ba94c(Struct_ov017_021a3ef0_9*);

// USA: EndChurchTask_ov017_021babf8
extern "C" ARM void EndChurchTask_ov017_021babf8(Struct_ov017_021a3ef0_9* task) {
    void* church = task->pChurch_1c_;
    if (church) CloseChurch_ov003_02158d4c(church);
    FreeChurchTaskMemory_ov017_021ba94c(task);
    ((unsigned char*)task)[1] = 1;
}
