#include <globaldefs.h>

// USA: GetEquipmentMPAbsorptionRate_02084fc8
extern "C" ARM float GetEquipmentMPAbsorptionRate_02084fc8(char* memberData) {
    float absorptionRate = 0.0f;
    int i;
    for (i = 0; i < 11; i++) {
        char* slotBase = memberData + i * 0x20;
        if (*(short*)(slotBase + 0x1ac) > 0) {
            unsigned int* equipData = *(unsigned int**)(slotBase + 0x194);
            unsigned int absorptionValue = (equipData[2] << 2) >> 22;
            absorptionRate += (float)absorptionValue / 10.0f;
        }
    }
    return absorptionRate;
}
