#include <globaldefs.h>
#include "GameState/GameState.h"
#include "NitroSDK/Cache.h"
#include "Resource/GameResources.h"

extern "C" int GetHaloObject_ov017_021bdbcc(void* gameResources);
extern "C" ARM void* GetWindowTile_020421b0(int tileIndex);
extern "C" int LoadToMainObjVRAM(int, int, unsigned int);

// USA: LoadEquipMenuVocationIcon_ov023_021e2ce8
extern "C" ARM void LoadEquipMenuVocationIcon_ov023_021e2ce8(int memberIndex, void* spriteSet) {
    if (memberIndex < 0) return;

    GameState* gameState = GameState::GetInstance();
    GameObject* partyMember = gameState->GetPartyMemberByIndex(memberIndex);
    if (spriteSet != 0 && partyMember != 0) {
        void* metatiles = *(void**)((char*)spriteSet + 0x40);
        void* metatile = 0;
        if (metatiles != 0) {
            unsigned short metatileCount = *(unsigned short*)((char*)spriteSet + 0x4e);
            if (metatileCount > 15) metatile = (char*)metatiles + 0x258;
        }

        if (metatile != 0) {
            void* oamEntries = *(void**)((char*)metatile + 8);
            if (oamEntries != 0) {
                void* memberData = *(void**)((char*)partyMember + 0x150);
                int vocation = *(int*)((char*)memberData + 0x950);

                int gameResources = ((int)GetGameResources());
                int haloObject = GetHaloObject_ov017_021bdbcc((void*)gameResources);
                if (haloObject != 0) vocation = 0;

                unsigned short oamAttribute = *(unsigned short*)((char*)oamEntries + 0x4);
                int tileIndex = (vocation * 4 + 0x28) & 0xff;
                unsigned short characterIndex = oamAttribute & 0x3ff;
                int vramOffset = characterIndex << 5;

                int i;
                for (i = 0; i < 4; i++) {
                    void* iconTile = GetWindowTile_020421b0(tileIndex);
                    CleanInvalidateCacheRange((const void*)(iconTile), 0x20);
                    LoadToMainObjVRAM((int)iconTile, vramOffset, 0x20);
                    CleanCacheRange(iconTile, 0x20);
                    tileIndex = (tileIndex + 1) & 0xff;
                    vramOffset += 0x20;
                }
            }
        }
    }
}
