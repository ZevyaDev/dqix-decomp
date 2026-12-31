#include <globaldefs.h>
#include "GameState/GameState.h"
#include "NitroSDK/Cache.h"
#include "std_library_functions.h"
#include "Resource/GameResources.h"

extern "C" int GetHaloObject_ov017_021bdbcc(void* gameResources);
extern "C" ARM void* GetWindowTile_020421b0(int tileIndex);
extern "C" int LoadToMainObjVRAM(int, int, unsigned int);

// USA: LoadTacticsVocationIcon_ov002_021619b4
extern "C" ARM void LoadTacticsVocationIcon_ov002_021619b4(int memberIndex, void* spriteSet, void* characterData) {
    if (memberIndex < 0) return;

    GameState* gameState = GameState::GetInstance();
    GameObject* partyMember = gameState->GetPartyMemberByIndex(memberIndex);
    if (spriteSet == 0 || characterData == 0 || partyMember == 0) return;

    void* metatiles = *(void**)((char*)spriteSet + 0x40);
    void* metatile = 0;
    if (metatiles != 0) {
        unsigned short metatileCount = *(unsigned short*)((char*)spriteSet + 0x4e);
        if (metatileCount > 0x2a) metatile = (char*)metatiles + 0x690;
    }

    void* oamEntries;
    if (metatile == 0 || (oamEntries = *(void**)((char*)metatile + 8)) == 0) return;

    void* memberData = *(void**)((char*)partyMember + 0x150);
    int vocation = *(int*)((char*)memberData + 0x950);

    int gameResources = ((int)GetGameResources());
    int haloObject = GetHaloObject_ov017_021bdbcc((void*)gameResources);
    if (haloObject != 0) vocation = 0;

    int tileIndex = (vocation * 4 + 0x28) & 0xff;
    void* iconTiles = GetWindowTile_020421b0(tileIndex);
    memcpy(characterData, iconTiles, 0x80);

    unsigned short oamAttribute = *(unsigned short*)((char*)oamEntries + 4);
    unsigned short characterIndex = oamAttribute & 0x3ff;
    int vramOffset = characterIndex << 5;

    CleanInvalidateCacheRange((const void*)(characterData), 0x80);
    LoadToMainObjVRAM((int)characterData, vramOffset, 0x80);
    CleanCacheRange(characterData, 0x80);
}
