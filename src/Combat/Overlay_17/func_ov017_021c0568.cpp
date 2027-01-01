#include <globaldefs.h>

extern "C" void FreeDefeatedMonsterListTaskMemory_ov017_021c0364(void* task);

// USA: EndDefeatedMonsterListTask_ov017_021c0568
extern "C" ARM void EndDefeatedMonsterListTask_ov017_021c0568(unsigned char* task) {
    FreeDefeatedMonsterListTaskMemory_ov017_021c0364(task);
    task[1] = 1;
}
