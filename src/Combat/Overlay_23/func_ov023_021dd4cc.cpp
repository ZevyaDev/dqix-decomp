#include <globaldefs.h>

#include "Filesystem/BackgroundLoader.h"

#if defined(jpn)
extern char data_ov023_021fce18[];
extern char gItemInfoSpritePath_ov023_jpn_021fce2d[];
enum { Enum_ov023_021dd4cc_1908 = 0x6f0, Enum_ov023_021dd4cc_1917 = 0x6f9, Enum_ov023_021dd4cc_1786 = 0x6fa, Enum_ov023_021dd4cc_1788 = 0x6fc };
#else
extern char gIngredientInfoSpritePath_ov023_021fdb40[];
extern char gIngredientInfoSpriteFileName_ov023_021fdb52[];
extern char gItemInfoSpritePath_ov023_021fdb60[];
extern char gItemInfoSpriteFileName_ov023_021fdb72[];
enum { Enum_ov023_021dd4cc_1908 = 0x774, Enum_ov023_021dd4cc_1917 = 0x77d, Enum_ov023_021dd4cc_1918 = 0x77e, Enum_ov023_021dd4cc_1920 = 0x780 };
#endif

struct Struct_ov023_021dd4cc {
    char unknown_0_[Enum_ov023_021dd4cc_1908];
    unsigned short flags_774_;
    char unknown_776_[Enum_ov023_021dd4cc_1917 - Enum_ov023_021dd4cc_1908 - sizeof(unsigned short)];
    signed char loadedSpriteSet_77d_;
    signed char requestedSpriteSet_77e_;
    char unknown_77f_;
    int spriteLoadTaskId_780_;
};

// USA: RequestItemInfoPanelSpriteSet_ov023_021dd4cc
extern "C" ARM void RequestItemInfoPanelSpriteSet_ov023_021dd4cc(Struct_ov023_021dd4cc* panel, int spriteSet) {
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    signed char loadedSpriteSet = panel->loadedSpriteSet_77d_;
    if (spriteSet == loadedSpriteSet) {
        if (panel->spriteLoadTaskId_780_ < 0) return;
        backgroundLoader->RemoveTask(panel->spriteLoadTaskId_780_);
        panel->spriteLoadTaskId_780_ = -1;
        panel->requestedSpriteSet_77e_ = panel->loadedSpriteSet_77d_;
        return;
    }
    signed char requestedSpriteSet = panel->requestedSpriteSet_77e_;
    if (spriteSet == requestedSpriteSet) return;
    if (panel->spriteLoadTaskId_780_ >= 0) {
        backgroundLoader->RemoveTask(panel->spriteLoadTaskId_780_);
        panel->spriteLoadTaskId_780_ = -1;
        panel->requestedSpriteSet_77e_ = -1;
    }
    int spriteLoadTaskId;
    if (spriteSet == 2) {
#if defined(jpn)
        spriteLoadTaskId = backgroundLoader->QueueLoadFile(data_ov023_021fce18, NULL);
#else
        spriteLoadTaskId = backgroundLoader->QueueLoadFileInGP2(gIngredientInfoSpritePath_ov023_021fdb40, gIngredientInfoSpriteFileName_ov023_021fdb52, NULL);
#endif
    } else {
#if defined(jpn)
        spriteLoadTaskId = backgroundLoader->QueueLoadFile(gItemInfoSpritePath_ov023_jpn_021fce2d, NULL);
#else
        spriteLoadTaskId = backgroundLoader->QueueLoadFileInGP2(gItemInfoSpritePath_ov023_021fdb60, gItemInfoSpriteFileName_ov023_021fdb72, NULL);
#endif
    }
    panel->spriteLoadTaskId_780_ = spriteLoadTaskId;
    panel->flags_774_ |= 8;
    panel->requestedSpriteSet_77e_ = (char)spriteSet;
}
