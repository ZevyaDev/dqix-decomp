#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Graphics/TextureArena.h"

extern "C" unsigned short* GetZone3D_02012fe4(void);
extern "C" int IsQuestersRestZone_020981e4(int questersRest, int zoneId);
struct TextureVRAMArea_0203d028;
extern "C" void ResetEffectLoader_020dbebc(void* effectLoader);
struct EffectLoader_020dbd9c;
extern "C" void InitEffectLoader_020dbd9c(struct EffectLoader_020dbd9c* effectLoader);
struct Struct_020dbf18;
extern "C" int StartEffectLoad_020dbf18(struct Struct_020dbf18* effectLoader, int filePath, int allocator, int textureArena, int effectId);

extern const char gMiniMedalEffectPath_ov017_021d7383[];

struct Struct_ov017_0218d510 {
#if defined(jpn)
    unsigned char unknown_0_[0x27c];
#else
    unsigned char unknown1_0_[0x2cc];
#endif
#if defined(jpn)
    unsigned char unknown_2cc_[0x41e8 - 0x27c];
#else
    unsigned char unknown_2cc_[0x4498 - 0x2cc];
#endif
    struct Struct_020dbf18* pMiniMedalEffectLoader_4498_;
};

static inline struct TextureVRAMArea_0203d028* inline_ov017_0218d510(unsigned char* arg0, int arg1) {
    return (struct TextureVRAMArea_0203d028*)(arg1 ? arg0 + 0x930 : arg0 + 0xc40);
}

// USA: StartMiniMedalEffectLoad_ov017_0218d510
extern "C" ARM int StartMiniMedalEffectLoad_ov017_0218d510(struct Struct_ov017_0218d510* gameResources, SafeAllocator* allocator) {
#if defined(jpn)
 enum {Enum_ov017_0218d510_1056=0x430};
#else
 enum {Enum_ov017_0218d510_1056=0x420};
#endif
    if (allocator == NULL) {
        return -1;
    }
    unsigned short* zone = GetZone3D_02012fe4();
    int isInQuestersRest = IsQuestersRestZone_020981e4((int)(zone + Enum_ov017_0218d510_1056), *zone);
    struct TextureVRAMArea_0203d028* textureArena = inline_ov017_0218d510(gameResources->unknown_2cc_, isInQuestersRest);
    ((TextureArena*)(textureArena))->Reset();
    if (gameResources->pMiniMedalEffectLoader_4498_ != NULL) {
        ResetEffectLoader_020dbebc(gameResources->pMiniMedalEffectLoader_4498_);
    }
    struct Struct_020dbf18* effectLoader = gameResources->pMiniMedalEffectLoader_4498_ = (struct Struct_020dbf18*)allocator->Allocate(0x18);
    InitEffectLoader_020dbd9c((struct EffectLoader_020dbd9c*)effectLoader);
    StartEffectLoad_020dbf18(effectLoader, (int)gMiniMedalEffectPath_ov017_021d7383, (int)allocator, (int)textureArena, 0x17);
    return 0;
}
