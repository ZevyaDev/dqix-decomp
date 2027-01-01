
#include <globaldefs.h>

#if defined(jpn)
#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif

struct Struct_ov006_021591ec;
extern "C" unsigned short GetKrakPotCategoryEntryCount_ov006_021591ec(Struct_ov006_021591ec* menu);
extern "C" short GetMenuLayoutWindowFirstSelectableTextId_02080468(void* menuLayout, int windowId);
extern "C" void DrawIngredientListPage_ov006_0215f4dc(void* menu);
extern "C" void ShowCursorIngredientInfo_ov006_0215f740(void* menu);

struct Struct_ov006_0215f3d8 {
    unsigned char unknown_0_[0x14];
    void* unknown_14_;
    unsigned char unknown_18_[0x350 - 0x18];
    unsigned int cursorFlags_350_;
    unsigned char unknown_354_[0x364 - 0x354];
    short itemListTextId_364_;
    unsigned char unknown_366_[0x388 - 0x366];
    unsigned char page_388_;
    unsigned char pageCount_389_;
    unsigned char unknown_38a_[0x394 - 0x38a];
    unsigned short flags_394_;
};

// USA: ChangeIngredientListPage_ov006_0215f3d8
extern "C" ARM void ChangeIngredientListPage_ov006_0215f3d8(Struct_ov006_0215f3d8* menu) {
    if ((menu->flags_394_ & 4) == 0) {
        return;
    }
    int isPageChanged = 0;
    if (menu->cursorFlags_350_ & 0x10) {
        menu->page_388_++;
        isPageChanged = 1;
    } else if (menu->cursorFlags_350_ & 0x20) {
        menu->page_388_--;
        isPageChanged = 1;
    }
    if (menu->page_388_ == 0xff) {
        menu->page_388_ = menu->pageCount_389_ - 1;
    }
    if (menu->pageCount_389_ <= menu->page_388_) {
        menu->page_388_ = 0;
    }
    if (isPageChanged == 0) {
        return;
    }
    unsigned short entryCount = GetKrakPotCategoryEntryCount_ov006_021591ec((Struct_ov006_021591ec*)menu);
    short cursorRow = menu->itemListTextId_364_ - GetMenuLayoutWindowFirstSelectableTextId_02080468(*(void**)((char*)menu + LOW_REGION(0xc, 0x14)), 0x11);
    short newCursorPosition = cursorRow + menu->page_388_ * 8;
    if (newCursorPosition >= entryCount) {
        newCursorPosition = entryCount - 1;
    }
    newCursorPosition = newCursorPosition % 8;
    menu->itemListTextId_364_ = GetMenuLayoutWindowFirstSelectableTextId_02080468(*(void**)((char*)menu + LOW_REGION(0xc, 0x14)), 0x11) + newCursorPosition;
    DrawIngredientListPage_ov006_0215f4dc(menu);
    ShowCursorIngredientInfo_ov006_0215f740(menu);
}
