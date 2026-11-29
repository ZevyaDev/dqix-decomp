#include <globaldefs.h>

struct Struct_02084e78 {
    unsigned int unknown_0_0_ : 10;
    unsigned int unknown_1_2_ : 10;
    unsigned int unknown_2_4_ : 10;
};

// USA: GetEquipmentBlockChance_02084ee8
extern "C" ARM float GetEquipmentBlockChance_02084ee8(void* memberData) {
    float blockChance = 0.0f;
    int i = 0;
    while (i < 0xb) {
        char* var2 = (char*)memberData + (i << 5);
        if (*(short*)(var2 + 0x1ac) > 0) {
            char* equipData = *(char**)(var2 + 0x194);
            struct Struct_02084e78* var4 = (struct Struct_02084e78*)(equipData + 0xc);
            unsigned int blockValue = var4->unknown_0_0_;
            blockChance = blockChance + ((float)blockValue / 10.0f);
        }
        i++;
    }
    return blockChance;
}
