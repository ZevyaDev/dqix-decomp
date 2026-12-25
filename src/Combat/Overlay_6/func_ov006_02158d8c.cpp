#if defined(jpn)
#define R(j,u) (j)
#define func_ov006_02154e58 func_ov006_021565b0
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct Struct_ov006_02158d8c {
    char unknown_0_[0x1c];
    struct Struct_ov006_02158d8c* pNext_1c_;
};

// USA: GetKrakPotPageRecipe_ov006_02158d8c
extern "C" ARM struct Struct_ov006_02158d8c* GetKrakPotPageRecipe_ov006_02158d8c(void* menu, short row) {
    char* menuBytes = (char*)menu;
    struct Struct_ov006_02158d8c* recipe = *(struct Struct_ov006_02158d8c**)(menuBytes + R(0x28, 0x30));
    short rowIndex = 0;
    while (recipe != NULL && row != 0) {
        if (recipe->pNext_1c_ == NULL) {
            menuBytes = menuBytes + 0x300;
            *(short*)(menuBytes + 0x6a) = rowIndex + 0x29;
            break;
        }
        row--;
        rowIndex++;
        recipe = recipe->pNext_1c_;
    }
    return recipe;
}
