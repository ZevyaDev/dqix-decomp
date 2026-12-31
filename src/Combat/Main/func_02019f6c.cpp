#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void RotateDirectionBitmask_0201a108(void* zone, unsigned char* directionBitmask, int quarterTurns);

// USA: RotateDirectionBitmasks_02019f6c
extern "C" ARM void RotateDirectionBitmasks_02019f6c(void* zone, unsigned char* directionBitmasks, int quarterTurns) {
    unsigned char unrotatedBitmasks[9];
    int i;
    memcpy(unrotatedBitmasks, directionBitmasks, 9);

    switch (quarterTurns) {
    case 1:
        directionBitmasks[0] = unrotatedBitmasks[2];
        directionBitmasks[1] = unrotatedBitmasks[5];
        directionBitmasks[2] = unrotatedBitmasks[8];
        directionBitmasks[3] = unrotatedBitmasks[1];
        directionBitmasks[4] = unrotatedBitmasks[4];
        directionBitmasks[5] = unrotatedBitmasks[7];
        directionBitmasks[6] = unrotatedBitmasks[0];
        directionBitmasks[7] = unrotatedBitmasks[3];
        directionBitmasks[8] = unrotatedBitmasks[6];
        for (i = 0; i < 9; i++) {
            RotateDirectionBitmask_0201a108(zone, directionBitmasks + i, 1);
        }
        break;
    case 2:
        directionBitmasks[0] = unrotatedBitmasks[8];
        directionBitmasks[1] = unrotatedBitmasks[7];
        directionBitmasks[2] = unrotatedBitmasks[6];
        directionBitmasks[3] = unrotatedBitmasks[5];
        directionBitmasks[4] = unrotatedBitmasks[4];
        directionBitmasks[5] = unrotatedBitmasks[3];
        directionBitmasks[6] = unrotatedBitmasks[2];
        directionBitmasks[7] = unrotatedBitmasks[1];
        directionBitmasks[8] = unrotatedBitmasks[0];
        for (i = 0; i < 9; i++) {
            RotateDirectionBitmask_0201a108(zone, directionBitmasks + i, 2);
        }
        break;
    case 3:
        directionBitmasks[0] = unrotatedBitmasks[6];
        directionBitmasks[1] = unrotatedBitmasks[3];
        directionBitmasks[2] = unrotatedBitmasks[0];
        directionBitmasks[3] = unrotatedBitmasks[7];
        directionBitmasks[4] = unrotatedBitmasks[4];
        directionBitmasks[5] = unrotatedBitmasks[1];
        directionBitmasks[6] = unrotatedBitmasks[8];
        directionBitmasks[7] = unrotatedBitmasks[5];
        directionBitmasks[8] = unrotatedBitmasks[2];
        for (i = 0; i < 9; i++) {
            RotateDirectionBitmask_0201a108(zone, directionBitmasks + i, 3);
        }
        break;
    }
}
