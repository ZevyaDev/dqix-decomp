#include <globaldefs.h>

extern signed char data_020e8b25[];
extern signed char gEquipmentBattleParamPairs_020e8b24[];

// USA: IsRoundEndHPRecoveryEquipmentEquipped_02085230
extern "C" ARM int IsRoundEndHPRecoveryEquipmentEquipped_02085230(unsigned char* memberData) {
    int i = 0;
    signed char battleParamIndex;
    while ((battleParamIndex = gEquipmentBattleParamPairs_020e8b24[i * 2]) != -1) {
        signed char recordIndex = data_020e8b25[i + i];
        if (*(short*)(memberData + (recordIndex << 5) + 0x1ac) > 0) {
            int effectFlags = *(int*)(memberData + battleParamIndex * 0x2c + 0x2f4);
            if ((unsigned int)(effectFlags << 19) >> 31) {
                return 1;
            }
        }
        i++;
    }
    return 0;
}
