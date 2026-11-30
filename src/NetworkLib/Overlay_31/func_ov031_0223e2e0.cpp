#include <globaldefs.h>

extern "C" int func_ov031_0223e2ec(int, void*);

// USA: RemoveTask_ov031_0223e2e0
extern "C" ARM int RemoveTask_ov031_0223e2e0(int listIndex, void* task) {
    return func_ov031_0223e2ec(listIndex, task);
}
