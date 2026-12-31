#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

extern "C" void* GetZone3D_02012fe4(void);

struct Struct_0203de84 {
    unsigned int unknown_0_[3];
};
struct NPC_0203de84_2;
struct Struct_0203de84_3;
struct Struct_0203de84_4;

extern "C" void GetNPCPosition_020406f8(struct Struct_0203de84* outPosition, struct NPC_0203de84_2* npc);
extern "C" int GetNPCSpritePolygonID_02040adc(struct Struct_0203de84_3* npc);
extern "C" int DrawNPC_02040910(struct Struct_0203de84_4* npc, int camera);
extern "C" void DrawShadow_0208f87c(const void* position, int color, int scale, int alpha, int polygonId);

struct Struct_0203de84_5 {
#if defined(jpn)
    char unknown_0_[0x58];
#else
    char unknown1_0_[0x38];
#endif
    unsigned short shadowColor_38_;
    char unknown_3a_[2];
    int shadowAlpha_3c_;
};

struct Struct_0203de84_6 {
    unsigned int flags_0_;
    char unknown_4_[0x10];
    void* unknown_14_;
    Object3D* pModelObject_18_;
};

struct Struct_0203de84_7 {
    char unknown_0_[0xc];
    struct Struct_0203de84_6* npcs_c_[0x20];
    char unknown_8c_[0x98 - 0x8c];
    struct Struct_0203de84_4* hideFlags_98_;
};

// USA: DrawNPCs_0203de84
extern "C" ARM void DrawNPCs_0203de84(void* manager) {
    struct Struct_0203de84_7* npcManager = (struct Struct_0203de84_7*)manager;
    void* camera = func_020100bc(GameState::GetInstance());
    GetGameResources();
    struct Struct_0203de84_5* zone = (struct Struct_0203de84_5*)GetZone3D_02012fe4();
    unsigned short shadowColor = zone->shadowColor_38_;
    int shadowAlpha = zone->shadowAlpha_3c_;
    struct Struct_0203de84 position;
    int i;
    for (i = 0; i < 0x20; i++) {
        if (npcManager->npcs_c_[i] == NULL) continue;
        unsigned int flags = npcManager->npcs_c_[i]->flags_0_;
        if (flags & 0x8000) continue;
        if (npcManager->hideFlags_98_ != NULL && !(flags & 0x10000)) continue;
        if (!DrawNPC_02040910((struct Struct_0203de84_4*)npcManager->npcs_c_[i], (int)camera))
            continue;
        if (flags & 0x20) continue;
        if (flags & 0x40) continue;
        Object3D* modelObject = npcManager->npcs_c_[i]->pModelObject_18_;
        if (modelObject != NULL && modelObject->GetFlag(0x10) != 0) continue;
        GetNPCPosition_020406f8(&position, (struct NPC_0203de84_2*)npcManager->npcs_c_[i]);
        DrawShadow_0208f87c(&position, shadowColor, 0x1000, shadowAlpha,
            GetNPCSpritePolygonID_02040adc((struct Struct_0203de84_3*)npcManager->npcs_c_[i]));
    }
}
