#include <globaldefs.h>

extern "C" int FreeTask_ov031_0223e2ec(int, void*);

// USA: RemoveTask_ov031_0223e2e0
extern "C" ARM int RemoveTask_ov031_0223e2e0(int listIndex, void* task) {
    return FreeTask_ov031_0223e2ec(listIndex, task);
}
