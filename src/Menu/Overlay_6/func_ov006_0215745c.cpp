#include <globaldefs.h>

extern "C" ARM void GetKrakPotRecipeFilters_ov006_0215745c(unsigned int subcategoryTextId, unsigned char* outCategoryFilter, signed char* outSubcategoryFilter)
{
    *outSubcategoryFilter = -1;
    switch (subcategoryTextId) {
    case 0x48: *outSubcategoryFilter = 0; return;
    case 0x49: *outSubcategoryFilter = 1; return;
    case 0x4a: *outSubcategoryFilter = 2; return;
    case 0x4b: *outSubcategoryFilter = 3; return;
    case 0x4c: *outSubcategoryFilter = 4; return;
    case 0x4d: *outSubcategoryFilter = 5; return;
    case 0x4e: *outSubcategoryFilter = 6; return;
    case 0x4f: *outSubcategoryFilter = 7; return;
    case 0x50: *outSubcategoryFilter = 8; return;
    case 0x51: *outSubcategoryFilter = 9; return;
    case 0x52: *outSubcategoryFilter = 10; return;
    case 0x53: *outSubcategoryFilter = 11; return;
    case 0x40: *outSubcategoryFilter = 12; return;
    case 0x41: *outCategoryFilter = 4; return;
    case 0x42: *outCategoryFilter = 2; return;
    case 0x43: *outCategoryFilter = 5; return;
    case 0x44: *outCategoryFilter = 3; return;
    case 0x45: *outCategoryFilter = 6; return;
    }
}
