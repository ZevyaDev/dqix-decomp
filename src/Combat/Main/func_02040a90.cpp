#include <globaldefs.h>

struct Struct_0203ce00;
struct Struct_020415c4;
struct Struct_02041654;

extern "C" int GetSpriteFacingAfterTurn_0203ce00(struct Struct_0203ce00* sprite);
extern "C" int GetNPCModelFacingAfterTurn_020415c4(struct Struct_020415c4* modelObject);
extern "C" int GetNPCGameObjectFacingAfterTurn_02041654(struct Struct_02041654* gameObject);

struct Struct_02040a90 {
    char unknown_0_[0x14];
    struct Struct_0203ce00* pSprite_14_;
    struct Struct_020415c4* pModelObject_18_;
    struct Struct_02041654* pGameObject_1c_;
};

// USA: GetNPCFacingAfterTurn_02040a90
extern "C" ARM int GetNPCFacingAfterTurn_02040a90(struct Struct_02040a90* npc) {
    if (npc->pSprite_14_ != NULL) return GetSpriteFacingAfterTurn_0203ce00(npc->pSprite_14_);
    if (npc->pModelObject_18_ != NULL) return GetNPCModelFacingAfterTurn_020415c4(npc->pModelObject_18_);
    if (npc->pGameObject_1c_ != NULL) return GetNPCGameObjectFacingAfterTurn_02041654(npc->pGameObject_1c_);
    return 0;
}
