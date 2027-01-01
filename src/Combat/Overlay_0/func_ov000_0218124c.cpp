#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"
#include "Graphics/BGLayer.h"
#include "Graphics/OBJSpriteSet.h"

struct Struct_02000c9c_8;
struct BGLayer_0204af14;

extern "C" unsigned char func_0200fb08(struct Struct_02000c9c_8* gameState);

// USA: DrawPanelMemberVocationAndLevelLabel_ov000_0218124c
#if defined(jpn)
extern "C" int GetHaloObject_ov017_021bdbcc(void*);
extern "C" ARM void DrawPanelMemberVocationAndLevelLabel_ov000_0218124c(unsigned char* battleUI, int memberIndex, void* bgLayer, int vocation, short tileX, short tileY) {
    GameObject* partyMember = GameState::GetInstance()->GetPartyMemberByIndex(memberIndex);
    if (partyMember != 0 && *(int*)((char*)partyMember + 0x1b8) != 0) {
        void* levelLabelSprite = ((void*)((BGLayer*)((BGLayer_0204af14*)(battleUI + 0x8c4)))->GetSprite(28));
        ((BGLayer*)(bgLayer))->BlitSprite((const BGLayer::Sprite*)(levelLabelSprite), tileX, tileY, (unsigned short)(memberIndex + 2));
        return;
    }
    unsigned char vocationSpriteIndex = vocation + 15;
    if (GetHaloObject_ov017_021bdbcc(GetGameResources()) != 0) vocationSpriteIndex = 15;
    void* vocationSprite = ((void*)((BGLayer*)((BGLayer_0204af14*)(battleUI + 0x8c4)))->GetSprite(vocationSpriteIndex));
    ((BGLayer*)(bgLayer))->BlitSprite((const BGLayer::Sprite*)(vocationSprite), tileX, tileY, (unsigned short)(memberIndex + 2));
}
#else
extern "C" ARM void DrawPanelMemberVocationAndLevelLabel_ov000_0218124c(unsigned char* battleUI, int memberIndex, void* bgLayer, int vocation, short tileX, short tileY, short iconX, short iconY) {
    GameState* gameState = GameState::GetInstance();
    unsigned int levelLabelSpriteIndex = 5;
    switch (func_0200fb08((struct Struct_02000c9c_8*)gameState)) {
    case 2:
        levelLabelSpriteIndex = 6;
        break;
    case 3:
        levelLabelSpriteIndex = 8;
        break;
    case 4:
        levelLabelSpriteIndex = 7;
        break;
    case 5:
        levelLabelSpriteIndex = 9;
        break;
    }
    void* levelLabelSprite = ((void*)((BGLayer*)((struct BGLayer_0204af14*)(battleUI + 0x8c4)))->GetSprite(levelLabelSpriteIndex));
    ((BGLayer*)(bgLayer))->BlitSprite((const BGLayer::Sprite*)(levelLabelSprite), (short)(tileX + 2), (short)(tileY + 1), memberIndex + 2);
    GameObject* partyMember = gameState->GetPartyMemberByIndex(memberIndex);
    if (partyMember != 0 && *(int*)((char*)partyMember + 0x1c4) == 0) {
        unsigned char* vocationMetatile = *(unsigned char**)(battleUI + 0x170) + (memberIndex + 0x20) * 0x28;
        *(int*)(vocationMetatile + 0x14) = iconX << 12;
        *(int*)(vocationMetatile + 0x18) = iconY << 12;
        vocationMetatile[0x22] = memberIndex + 0x5c;
        vocationMetatile[0x26] = 1;
        ((OBJSpriteSet*)(battleUI + 0x11c))->DrawMetatile((OBJSpriteSet::Metatile*)(vocationMetatile));
    }
}
#endif
