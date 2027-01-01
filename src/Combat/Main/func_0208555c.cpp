#include <globaldefs.h>

extern signed char data_020e8b37[];
extern signed char gEquipmentBattleParamPairs_020e8b36[];

// USA: IsInactivityCausingEquipmentEquipped_0208555c
extern "C" ARM int IsInactivityCausingEquipmentEquipped_0208555c(unsigned char* memberData) {
    int i = 0;
    signed char battleParamIndex;
    while ((battleParamIndex = gEquipmentBattleParamPairs_020e8b36[i * 2]) != -1) {
        signed char recordIndex = data_020e8b37[i + i];
        if (*(short*)(memberData + (recordIndex << 5) + 0x1ac) > 0) {
            int effectFlags = *(int*)(memberData + battleParamIndex * 0x2c + 0x2f4);
            if ((unsigned int)(effectFlags << 10) >> 31) {
                return 1;
            }
        }
        i++;
    }
    return 0;
}
