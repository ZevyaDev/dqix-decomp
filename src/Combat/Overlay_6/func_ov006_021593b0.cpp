#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct MenuLayout_02080fa8;
extern "C" void GetKrakPotCursorIngredient_ov006_02159274(void* menu, unsigned char* outCategory, unsigned char* outItemId, unsigned char* outHeldCount);
extern "C" void DrawIngredientListPage_ov006_0215f4dc(void* menu);
extern "C" void SetMenuLayoutTextValue_02080fa8(struct MenuLayout_02080fa8* menuLayout, int textId, int value);
extern "C" void OpenMenuLayoutWindow_020813ec(void* menuLayout, int windowId);

struct Struct_ov006_021593b0 {
    unsigned char unknown_0_[R(0xc, 0x14)];
    void* pMenuLayout_14_;
    unsigned char unknown_18_[0x38b - R(0x10, 0x18)];
    unsigned char quantity_38b_;
    unsigned char unknown_38c_[0x431 - 0x38c];
    unsigned char isQuantityLowered_431_;
};

// USA: LowerKrakPotIngredientQuantity_ov006_021593b0
extern "C" ARM void LowerKrakPotIngredientQuantity_ov006_021593b0(struct Struct_ov006_021593b0* menu) {
    unsigned char cursorIngredient[3];
    GetKrakPotCursorIngredient_ov006_02159274(menu, &cursorIngredient[1], &cursorIngredient[2], &cursorIngredient[0]);
    if (cursorIngredient[0] > 9) cursorIngredient[0] = 9;
    if (cursorIngredient[0] != 0) {
        unsigned char previousQuantity = menu->quantity_38b_;
        menu->quantity_38b_ = previousQuantity - 1;
        if (menu->quantity_38b_ == 0) menu->quantity_38b_ = 1;
        if (previousQuantity != menu->quantity_38b_) menu->isQuantityLowered_431_ = 1;
    }
    DrawIngredientListPage_ov006_0215f4dc(menu);
    SetMenuLayoutTextValue_02080fa8((struct MenuLayout_02080fa8*)menu->pMenuLayout_14_, 0x1f, menu->quantity_38b_);
    OpenMenuLayoutWindow_020813ec(menu->pMenuLayout_14_, 6);
}
