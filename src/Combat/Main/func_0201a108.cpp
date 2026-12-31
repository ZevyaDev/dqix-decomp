#include <globaldefs.h>

// USA: RotateDirectionBitmask_0201a108
extern "C" ARM void RotateDirectionBitmask_0201a108(void* zone, unsigned char* directionBitmask, int quarterTurns) {
    unsigned char upBit = *directionBitmask & 1;
    unsigned char rightBit = (*directionBitmask & 2) >> 1;
    unsigned char downBit = (*directionBitmask & 4) >> 2;
    unsigned char leftBit = (*directionBitmask & 8) >> 3;
    switch (quarterTurns) {
    case 1: *directionBitmask = rightBit | (downBit << 1) | (leftBit << 2) | (upBit << 3); break;
    case 2: *directionBitmask = downBit | (leftBit << 1) | (upBit << 2) | (rightBit << 3); break;
    case 3: *directionBitmask = leftBit | (upBit << 1) | (rightBit << 2) | (downBit << 3); break;
    }
}
