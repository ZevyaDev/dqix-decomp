#include <globaldefs.h>
// USA: SetEquipmentBagCategoryByte_0207c6a8
extern "C" ARM void SetEquipmentBagCategoryByte_0207c6a8(unsigned char* bag, unsigned int category, unsigned char value) {
    if (category <= 7) {
        *(bag + category + 0xc28) = value;
    }
}
