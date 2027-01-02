#include <globaldefs.h>

extern "C" int func_020d212c(int, int, int, int);

// USA: QueueSoundSlotVolumeCommand_020d1e70
extern "C" ARM int QueueSoundSlotVolumeCommand_020d1e70(int slotIndex, int decibelTenths) {
    return func_020d212c(slotIndex, 6, decibelTenths, 2);
}
