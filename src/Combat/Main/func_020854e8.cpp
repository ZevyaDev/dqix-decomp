#include <globaldefs.h>

extern signed char data_020e8bb5[];
extern signed char gEquipmentBattleParamPairs_020e8bb4[];

// USA: IsMagicAbsorbingEquipmentEquipped_020854e8
extern "C" ARM int IsMagicAbsorbingEquipmentEquipped_020854e8(unsigned char* memberData) {
    int i = 0;
    signed char battleParamIndex;
    while ((battleParamIndex = gEquipmentBattleParamPairs_020e8bb4[i * 2]) != -1) {
        signed char recordIndex = data_020e8bb5[i + i];
        if (*(short*)(memberData + (recordIndex << 5) + 0x1ac) > 0) {
            int effectFlags = *(int*)(memberData + battleParamIndex * 0x2c + 0x2f4);
            if ((unsigned int)(effectFlags << 11) >> 31) {
                return 1;
            }
        }
        i++;
    }
    return 0;
}
