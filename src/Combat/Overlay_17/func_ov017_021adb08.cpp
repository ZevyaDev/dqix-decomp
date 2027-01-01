#include <globaldefs.h>

extern "C" void FreeTeleportTaskAllocator_ov017_021adb1c(void* task);

// USA: EndTeleportTask_ov017_021adb08
extern "C" ARM void EndTeleportTask_ov017_021adb08(unsigned char* task) {
    task[1] = 1;
    FreeTeleportTaskAllocator_ov017_021adb1c(task);
}
