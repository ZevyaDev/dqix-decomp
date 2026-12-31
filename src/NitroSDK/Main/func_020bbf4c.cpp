#include <globaldefs.h>

extern char data_0210f83c;

// USA: SetSoundGroupMaxSlotCount_020bbf4c
extern "C" ARM void SetSoundGroupMaxSlotCount_020bbf4c(int groupIndex, int maxSlotCount) {
    *(int*)(&data_0210f83c + groupIndex * 0x24) = (unsigned short)maxSlotCount;
}
