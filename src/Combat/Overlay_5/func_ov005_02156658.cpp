#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov005_02156658_15800 = 0x3d30 };
#else
enum { Enum_ov005_02156658_15800 = 0x3db8 };
#endif

struct Struct_ov005_02153954 {
    char unknown_0_[Enum_ov005_02156658_15800];
    unsigned char unknown_3db8_;
    char unknown_3db9_[3];
    unsigned char unknown_3dbc_;
    char unknown_3dbd_[15];
    unsigned int flags_3dcc_;
};

extern "C" int SelectEquipMenuCategory_ov005_02158560(Struct_ov005_02153954*, unsigned char, int);
extern "C" void SetEquipMenuMode_ov005_0215792c(Struct_ov005_02153954*, int);
extern "C" void PlaceEquipMenuSelectionFrame_ov005_021579ec(Struct_ov005_02153954*, unsigned char, unsigned char);
extern "C" int ChangeEquipMenuPage_ov005_021585fc(Struct_ov005_02153954*, int);
extern "C" void FillEquipMenuItemGrid_ov005_021555c0(Struct_ov005_02153954*);

// USA: ChangeEquipMenuCategoryOrPageByTouch_ov005_02156658
extern "C" ARM void ChangeEquipMenuCategoryOrPageByTouch_ov005_02156658(Struct_ov005_02153954* equipMenuUI, int touchX, int touchY) {
    int isCategoryOrPageChanged = 0;
    if ((equipMenuUI->flags_3dcc_ & 4) && touchY > 1 && touchY < 19 && touchX > 129 && touchX < 255) {
        unsigned char categoryIndex = equipMenuUI->unknown_3dbc_;
        int tabLeft = 113;
        for (int i = 0; i < 8; ++i) {
            tabLeft += 16;
            if (i == 7) --tabLeft;
            int tabRight = tabLeft + 16;
            if (touchX >= tabLeft && touchX < tabRight) { categoryIndex = i; break; }
        }
        equipMenuUI->flags_3dcc_ |= 0x100;
        isCategoryOrPageChanged = SelectEquipMenuCategory_ov005_02158560(equipMenuUI, categoryIndex, 0);
        SetEquipMenuMode_ov005_0215792c(equipMenuUI, 2);
        PlaceEquipMenuSelectionFrame_ov005_021579ec(equipMenuUI, equipMenuUI->unknown_3db8_, categoryIndex);
    }
    if ((equipMenuUI->flags_3dcc_ & 8) && touchY > 157 && touchY < 174) {
        int pageStep = 0;
        if (touchX > 137 && touchX < 153) pageStep = -1;
        if (touchX > 230 && touchX < 246) pageStep = 1;
        if (pageStep == 0) return;
        isCategoryOrPageChanged = ChangeEquipMenuPage_ov005_021585fc(equipMenuUI, pageStep);
        if (pageStep < 0) equipMenuUI->flags_3dcc_ |= 0x20000;
        else equipMenuUI->flags_3dcc_ |= 0x40000;
    }
    if (isCategoryOrPageChanged) FillEquipMenuItemGrid_ov005_021555c0(equipMenuUI);
}
