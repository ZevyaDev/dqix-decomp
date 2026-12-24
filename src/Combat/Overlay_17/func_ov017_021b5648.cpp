#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Grotto/Main/ActiveGrottoClass.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

#if defined(jpn)
enum { Enum_ov017_021b5648_24 = 0x14, Enum_ov017_021b5648_9196 = 0x240c };
#else
enum { Enum_ov017_021b5648_24 = 0x18, Enum_ov017_021b5648_9196 = 0x23ec };
#endif

extern "C" void* func_0202ae18(void);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
struct Struct_02039df4;
extern "C" unsigned short FindNearestNodeGraphNodeIndex_02028460(void* graph, void* position);
extern "C" int IsNotLocalWirelessGuest_0202c508(void* wireless);
extern "C" void* GetZone3D_02012fe4(void);
extern "C" int SpawnFieldMonster_ov017_021a2128(void* gameResources, int zoneId, int monsterId, int encounterGroupId, void* spawnPosition, int angle, int nodeId, int monsterFlags);

struct Struct_ov017_021d6bcc { unsigned int unknown_0_, unknown_4_, unknown_8_; };
extern struct Struct_ov017_021d6bcc gInitialGrottoMonsterSpawnPosition_ov017_021d6bcc;

// USA: func_ov017_021b5648
extern "C" ARM void func_ov017_021b5648(char* arg0) {
    GameState* var0 = GameState::GetInstance();
    void* var1 = func_0202ae18();

    int var2;
    for (var2 = 0; var2 < 4; var2++) {
        GameObject* var3 = GetPartyMemberBaseByIndex_0200ff1c(var0, var2);
        if (var3 == 0) continue;
        void* var4 = *(void**)(arg0 + 0x8);
        if (*(unsigned short*)var4 != ((Object3D*)((struct Struct_02039df4*)var3))->GetField06()) continue;

        unsigned short var5 = FindNearestNodeGraphNodeIndex_02028460((char*)var4 + Enum_ov017_021b5648_24, (char*)var3 + 0x44);
        *(unsigned short*)((char*)var3 + 0xb8) = var5;
        ((unsigned char*)var3)[0xc2] |= 0x40;
    }

    if (IsNotLocalWirelessGuest_0202c508(var1) != 0 && *(unsigned short*)(arg0 + 0x12) != 0) {
        GameState* var6 = GameState::GetInstance();
        void* var7 = GetGameResources();
        var6->GetGrottoStruct();
        ActiveGrottoClass* var8 = (ActiveGrottoClass*)((char*)GetZone3D_02012fe4() + Enum_ov017_021b5648_9196);
        unsigned char var9 = var8->GetActiveGrottoEnviron() & 0xff;

        struct Struct_ov017_021d6bcc var10 = gInitialGrottoMonsterSpawnPosition_ov017_021d6bcc;
        switch (var9) {
            case 1: var10.unknown_8_ = 0xfffecccd; break;
            case 2: var10.unknown_8_ = 0xffff019a; break;
            case 3: var10.unknown_8_ = -0x13800; break;
            case 4: var10.unknown_8_ = 0xfffecccd; break;
            case 5: var10.unknown_8_ = 0xfffebb34; break;
            default: var10.unknown_8_ = 0xfffecccd; break;
        }

        unsigned char var11 = 0;
        if (((unsigned char*)arg0)[0x11] == 1) var11 |= 2;
        else if (((unsigned char*)arg0)[0x11] == 2) var11 |= 4;

        SpawnFieldMonster_ov017_021a2128(var7, *(unsigned short*)(*(void**)(arg0 + 0x8)),
                             *(unsigned short*)(arg0 + 0x12), -1, &var10, 0, 0, var11);
    }

    *(unsigned short*)((char*)(*(void**)(arg0 + 0x8)) + 2) |= 0x8;
    arg0[1] = 1;
}
