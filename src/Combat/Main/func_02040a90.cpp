#include <globaldefs.h>

struct Struct_0203ce00;
struct Struct_020415c4;
struct Struct_02041654;

extern "C" int func_0203ce00(struct Struct_0203ce00* arg0);
extern "C" int func_020415c4(struct Struct_020415c4* arg0);
extern "C" int func_02041654(struct Struct_02041654* arg0);

struct Struct_02040a90 {
    char unknown_0_[0x14];
    struct Struct_0203ce00* pSprite_14_;
    struct Struct_020415c4* pModelObject_18_;
    struct Struct_02041654* pGameObject_1c_;
};

// USA: GetNPCFacingAfterTurn_02040a90
extern "C" ARM int GetNPCFacingAfterTurn_02040a90(struct Struct_02040a90* npc) {
    if (npc->pSprite_14_ != NULL) return func_0203ce00(npc->pSprite_14_);
    if (npc->pModelObject_18_ != NULL) return func_020415c4(npc->pModelObject_18_);
    if (npc->pGameObject_1c_ != NULL) return func_02041654(npc->pGameObject_1c_);
    return 0;
}
