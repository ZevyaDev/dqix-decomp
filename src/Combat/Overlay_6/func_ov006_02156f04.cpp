#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov006_02156f04_2196 = 0x714, Enum_ov006_02156f04_4795 = 0x10b7 };
#else
enum { Enum_ov006_02156f04_2196 = 0x894, Enum_ov006_02156f04_4795 = 0x12bb };
#endif

#include <std_library_functions.h>
#include "Filesystem/BackgroundLoader.h"

struct ItemData_02015ef4_4 {
    void* unknown_0_;
    int unknown_4_;
    int unknown_8_;
    int unknown_c_;
    unsigned int unknown_10_0_ : 20;
    unsigned int unknown_12_4_ : 8;
    unsigned int unknown_13_4_ : 4;
    int unknown_14_;
    short itemId_18_;
    char unknown_1a_[0x20 - 0x1a];
};

extern "C" unsigned short GetItemGraphicNumber_020de234(ItemData_02015ef4_4* item, int gender);

extern const char gItemSpritePathFormat_ov006_021601e5[];

struct Struct_ov006_02156f04 {
    ItemData_02015ef4_4 unknown_0_;
    char unknown_20_[0x20];
    char unknown_40_[0x30];
    short itemId_70_;
};

struct Struct_ov006_02156e54 {
    char unknown_0_[0x70];
    int loadTaskId_70_;
    short itemId_74_;
    short x_76_;
    short y_78_;
    unsigned char unknown_7a_;
};

struct Struct_ov006_02154614 {
    char unknown_0_[Enum_ov006_02156f04_2196];
    Struct_ov006_02156e54 itemSprites_894_[4];
    char unknown_a84_[Enum_ov006_02156f04_4795 - Enum_ov006_02156f04_2196 - 4 * sizeof(Struct_ov006_02156e54)];
    unsigned char ingredientCount_12bb_;
};

extern "C" void ResetItemSprites_ov006_02156e54(Struct_ov006_02154614* krakPotMainScreen);

// USA: StartItemSpriteLoads_ov006_02156f04
extern "C" ARM void StartItemSpriteLoads_ov006_02156f04(Struct_ov006_02154614* krakPotMainScreen, Struct_ov006_02156f04* items) {
    ResetItemSprites_ov006_02156e54(krakPotMainScreen);
    Struct_ov006_02156e54* itemSprite = krakPotMainScreen->itemSprites_894_;
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    krakPotMainScreen->ingredientCount_12bb_ = 0;
    for (unsigned char i = 0; i < 4; i++) {
        short itemId = items->itemId_70_;
        itemSprite->itemId_74_ = itemId;
        if (itemId > 0) {
            itemSprite->unknown_7a_ = 1;
            int graphicNumber = GetItemGraphicNumber_020de234(&items->unknown_0_, 0);
            char spritePath[0x40] = {0};
            sprintf(spritePath, gItemSpritePathFormat_ov006_021601e5, items->unknown_0_.unknown_12_4_, graphicNumber);
            itemSprite->loadTaskId_70_ = backgroundLoader->QueueLoadFile(spritePath, 0);
            if (i != 0)
                krakPotMainScreen->ingredientCount_12bb_++;
        }
        items++;
        itemSprite++;
    }
}
