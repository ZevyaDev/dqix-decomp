#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov005_02156e1c_15600 = 0x3c68 };
#else
enum { Enum_ov005_02156e1c_15600 = 0x3cf0 };
#endif

#include <NitroSDK/Matrix.h>
#include <std_library_functions.h>

struct SPRSprite_0203a46c;

struct Struct_ov005_02155d6c_2 {
    char unknown_0_[0x1c];
    Vector3fix unknown_1c_;
    char unknown_28_[0x88 - 0x28];
};

struct Struct_ov005_02153954 {
    char unknown_0_[Enum_ov005_02156e1c_15600];
    Struct_ov005_02155d6c_2 unknown_3cf0_;
    short unknown_3d78_;
};

extern "C" void SetSPRSpritePosition_0203a46c(SPRSprite_0203a46c* sprite, int x, int y, int z);

// USA: MoveEquipMenuDraggedItemToTouch_ov005_02156e1c
extern "C" ARM void MoveEquipMenuDraggedItemToTouch_ov005_02156e1c(Struct_ov005_02153954* equipMenuUI, int touchX, int touchY) {
    if (equipMenuUI->unknown_3d78_ < 0)
        return;
    Vector3fix position = equipMenuUI->unknown_3cf0_.unknown_1c_;
    int currentX = position.x >> 12;
    int currentY = position.y >> 12;
    int newX = touchX - 12;
    if (newX < 1)
        newX = 1;
    if (newX > 0xe7)
        newX = 0xe7;
    int newY = touchY - 12;
    if (newY < 1)
        newY = 1;
    if (newY > 0xa7)
        newY = 0xa7;
    if (abs(currentX - newX) < 3)
        newX = currentX;
    if (abs(currentY - newY) < 3)
        newY = currentY;
    SetSPRSpritePosition_0203a46c((SPRSprite_0203a46c*)&equipMenuUI->unknown_3cf0_, newX << 12, newY << 12, 0x2000);
}
