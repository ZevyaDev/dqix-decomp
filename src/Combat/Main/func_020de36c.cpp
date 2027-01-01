#include <globaldefs.h>

struct Struct_020de36c {
    char unknown_0_[8];
    unsigned int category_8_0_ : 4;
    unsigned int subcategory_8_4_ : 5;
};

// USA: IsItemOfCategoryAndSubcategory_020de36c
extern "C" ARM int IsItemOfCategoryAndSubcategory_020de36c(struct Struct_020de36c* item, int category, int lastCategory, int subcategory) {
    return category == item->category_8_0_ && subcategory == item->subcategory_8_4_;
}
