#include <globaldefs.h>
// USA: GetEquipmentBagCategoryByte_0207c694
extern "C" ARM unsigned char GetEquipmentBagCategoryByte_0207c694(unsigned char *bag, unsigned int category) {
    if (category > 7) return -1;
    return *(bag + category + 0xc28);
}
