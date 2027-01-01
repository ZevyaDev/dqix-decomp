#include <globaldefs.h>
#include "Graphics/BGLayer.h"
#include "Graphics/OBJSpriteSet.h"

#if defined(jpn)

// JPN: DrawPanelMemberLevel_ov000_021811f4
extern "C" ARM void DrawPanelMemberLevel_ov000_021811f4(char* battleUI, int memberIndex, void* arg2, int arg3, short tileX, short tileY) {
    do {
        void* var1 = ((void*)((BGLayer*)(battleUI + 0xc4 + 0x800))->GetSprite((unsigned char)(arg3 % 10 + 5)));
        ((BGLayer*)(arg2))->BlitSprite((const BGLayer::Sprite*)(var1), tileX, tileY, (unsigned short)(memberIndex + 2));
        tileX = tileX - 1;
        arg3 = arg3 / 10;
    } while (arg3 != 0);
}
#else
extern "C" int GetPartyMemberPanelHPLevel_ov000_02174e34(int battleUI, int memberIndex);

struct Struct_ov000_021811f4 {
    char unknown_0_[0x14];
    int positionX_14_;
    int positionY_18_;
    char unknown_1c_[0x6];
    unsigned char destinationObjIndex_22_;
    char unknown_23_[0x2];
    unsigned char paletteIndex_25_;
    unsigned char priority_26_;
};

// USA: DrawPanelMemberLevel_ov000_021811f4
extern "C" ARM void DrawPanelMemberLevel_ov000_021811f4(void* battleUI, int memberIndex, short arg2, int arg3, short, short) {
    struct Struct_ov000_021811f4* metatiles = *(struct Struct_ov000_021811f4**)((char*)battleUI + 0x170);
    struct Struct_ov000_021811f4* var1 = metatiles + (memberIndex + 0x24);
    var1->positionX_14_ = arg2 << 0xc;
    var1->positionY_18_ = arg3 << 0xc;
    var1->destinationObjIndex_22_ = (unsigned char)(memberIndex + 0x48);
    var1->priority_26_ = 1;
    var1->paletteIndex_25_ = (unsigned char)GetPartyMemberPanelHPLevel_ov000_02174e34((int)battleUI, (signed char)memberIndex);
    ((OBJSpriteSet*)((char*)battleUI + 0x11c))->DrawMetatile((OBJSpriteSet::Metatile*)(var1));
}
#endif
