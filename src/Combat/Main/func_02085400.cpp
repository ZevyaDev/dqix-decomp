#include <globaldefs.h>

struct Struct_020e8b7e {
    signed char battleParamIndex_0_;
    signed char recordIndex_1_;
};
extern struct Struct_020e8b7e gEquipmentBattleParamPairs_020e8b7e[];

// USA: IsDamageReturningEquipmentEquipped_02085400
extern "C" ARM int IsDamageReturningEquipmentEquipped_02085400(unsigned char* memberData) {
    int i;
    signed char battleParamIndex;
    for (i = 0; (battleParamIndex = gEquipmentBattleParamPairs_020e8b7e[i].battleParamIndex_0_) != -1; i++) {
        signed char recordIndex = gEquipmentBattleParamPairs_020e8b7e[i].recordIndex_1_;
        if (*(short*)(memberData + recordIndex * 0x20 + 0x100 + 0xac) > 0) {
            int effectFlags = *(int*)(memberData + battleParamIndex * 0x2c + 0x2f4);
            if (((unsigned int)effectFlags << 14) >> 31) {
                return 1;
            }
        }
    }
    return 0;
}
