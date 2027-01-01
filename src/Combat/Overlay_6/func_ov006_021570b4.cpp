#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov006_021570b4_2196 = 0x714 };
#else
enum { Enum_ov006_021570b4_2196 = 0x894 };
#endif

struct Struct_ov006_02156e54 {
    char unknown_0_[0x70];
    int loadTaskId_70_;
    short itemId_74_;
    short x_76_;
    short y_78_;
    unsigned char unknown_7a_;
};

struct Struct_ov006_02154614 {
    char unknown_0_[Enum_ov006_021570b4_2196];
    Struct_ov006_02156e54 itemSprites_894_[4];
};

// USA: IsAnyItemSpriteLoadPending_ov006_021570b4
extern "C" ARM int IsAnyItemSpriteLoadPending_ov006_021570b4(char* krakPotMainScreen) {
    Struct_ov006_02154614* mainScreen = (Struct_ov006_02154614*)krakPotMainScreen;
    Struct_ov006_02156e54* itemSprite = mainScreen->itemSprites_894_;
    int isLoadPending = 0;
    for (unsigned char i = 0; i < 4; i++, itemSprite++) {
        isLoadPending = (isLoadPending | itemSprite->unknown_7a_) != 0;
    }
    return isLoadPending;
}
