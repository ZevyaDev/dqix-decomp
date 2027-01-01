#include <globaldefs.h>

struct Struct_020de31c {
    unsigned int unknown_0_[2];
    unsigned int category_8_0_ : 4;
};

// USA: IsItemOfCategory_020de31c
extern "C" ARM int IsItemOfCategory_020de31c(struct Struct_020de31c* item, int category) {
    return item->category_8_0_ == category;
}
