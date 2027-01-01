#include <globaldefs.h>

extern signed char data_020e8b13[];
extern signed char gEquipmentBattleParamPairs_020e8b12[];

// USA: IsFloorDamagePreventingEquipmentEquipped_020855d0
extern "C" ARM int IsFloorDamagePreventingEquipmentEquipped_020855d0(unsigned char* memberData) {
    int i = 0;
    signed char battleParamIndex;
    while ((battleParamIndex = gEquipmentBattleParamPairs_020e8b12[i * 2]) != -1) {
        signed char recordIndex = data_020e8b13[i + i];
        if (*(short*)(memberData + (recordIndex << 5) + 0x1ac) > 0) {
            int effectFlags = *(int*)(memberData + battleParamIndex * 0x2c + 0x2f4);
            if ((unsigned int)(effectFlags << 9) >> 31) {
                return 1;
            }
        }
        i++;
    }
    return 0;
}
