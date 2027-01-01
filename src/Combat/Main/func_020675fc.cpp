#include <globaldefs.h>

#if defined(jpn)
enum { Enum_020675fc_2456 = 0x868, Enum_020675fc_288 = 0x7e, Enum_020675fc_90 = 0x5c };
#else
enum { Enum_020675fc_2456 = 0x998, Enum_020675fc_288 = 0x120, Enum_020675fc_90 = 0x5a };
#endif

#include <GameState/GameState.h>
#include <Combat/EntryGetterTypes.h>
#include "Resource/GameResources.h"
#include "Graphics/SPRSprite.h"

#if defined(jpn)
#define func_0202ec84 func_0202e7f4
#endif

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

struct NPCManager_0203dce4_2;
struct NPC_0203de84_2;
struct SPRSprite_02015ef4_2;
struct Struct_0203de84 { unsigned int unknown_0_[3]; };
struct Struct_02015ef4 { unsigned int unknown_0_[3]; };
union Struct_020675fc {
    Struct_0203de84 unknown_0_;
    Struct_02015ef4 npcPosition_0_;
};
struct Struct_020675fc_2 {
    unsigned char unknown_0_[Enum_020675fc_2456];
    int isOpen_998_;
    unsigned char unknown_99c_[0xe9c];
    int npcIndex_1838_;
    unsigned char unknown_183c_[Enum_020675fc_288];
    unsigned char isQuestionMark_195c_;
    unsigned char unknown_195d_[Enum_020675fc_90];
    unsigned char isMarkVisible_19b7_;
};
extern "C" NPCManager_0203dce4_2* GetNPCManager_0203cf4c();
extern "C" NPC_0203dce4* GetNPCByIndex_0203dce4(NPCManager_0203dce4_2*, int);
extern "C" void* func_020100bc(GameState*);
extern "C" void GetNPCPosition_020406f8(Struct_0203de84*, NPC_0203de84_2*);
extern "C" int func_0202ec84(void*, Struct_02015ef4*, int*, int*);
extern unsigned char gTalkingNPCMarkSpriteIndices_020e7e08[];

// USA: DrawTalkingNPCMark_020675fc
extern "C" ARM void DrawTalkingNPCMark_020675fc(Struct_020675fc_2* window) {
    if (!window->isOpen_998_) return;
    NPC_0203dce4* npc = GetNPCByIndex_0203dce4(GetNPCManager_0203cf4c(), window->npcIndex_1838_);
    if (npc && window->isMarkVisible_19b7_) {
        GameResources* gameResources = GetGameResources();
        void* camera = func_020100bc(GameState::GetInstance());
        int spriteLeft;
        int spriteTop;
        Struct_02015ef4 worldPosition;
        Struct_020675fc npcPosition;
        GetNPCPosition_020406f8(&npcPosition.unknown_0_, (NPC_0203de84_2*)npc);
        worldPosition = npcPosition.npcPosition_0_;
        func_0202ec84(camera, &worldPosition, &spriteLeft, &spriteTop);
        spriteLeft -= 12;
        spriteTop -= 62;
        int fixedLeft = spriteLeft << 12;
        Struct_02012fa4* markSprite = &gameResources->substruct_array_2b90[gTalkingNPCMarkSpriteIndices_020e7e08[window->isQuestionMark_195c_]];
        int fixedTop = spriteTop << 12;
        markSprite->unknown_1c_[0] = fixedLeft;
        markSprite->unknown_1c_[1] = fixedTop;
        markSprite->unknown_1c_[2] = 0;
        ((SPRSprite*)((SPRSprite_02015ef4_2*)markSprite))->DrawAnimatedNoRotation(1);
    }
}
