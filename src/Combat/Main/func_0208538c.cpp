#include <globaldefs.h>

struct Struct_020e8b6c {
    signed char battleParamIndex_0_;
    signed char recordIndex_1_;
};
extern struct Struct_020e8b6c gEquipmentBattleParamPairs_020e8b6c[];

// USA: IsExperienceBoostingEquipmentEquipped_0208538c
extern "C" ARM int IsExperienceBoostingEquipmentEquipped_0208538c(unsigned char* memberData) {
    int i;
    signed char battleParamIndex;
    for (i = 0; (battleParamIndex = gEquipmentBattleParamPairs_020e8b6c[i].battleParamIndex_0_) != -1; i++) {
        signed char recordIndex = gEquipmentBattleParamPairs_020e8b6c[i].recordIndex_1_;
        if (*(short*)(memberData + recordIndex * 0x20 + 0x100 + 0xac) > 0) {
            int effectFlags = *(int*)(memberData + battleParamIndex * 0x2c + 0x2f4);
            if (((unsigned int)effectFlags << 15) >> 31) {
                return 1;
            }
        }
    }
    return 0;
}
