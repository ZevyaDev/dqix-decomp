#include <globaldefs.h>

struct Struct_02040bfc {
    char unknown_0_[0x8c];
    int moveSpeed_8c_;
};

struct Struct_02040bfc_2 {
    char unknown_0_[0xc8];
    int moveSpeed_c8_;
};

struct Struct_02040bfc_3 {
#if defined(jpn)
    char unknown_0_[0x2e0];
#else
    char unknown1_0_[0x2ec];
#endif
    int moveSpeed_2ec_;
};

struct Struct_0203d028_22 {
    char unknown_0_[0x14];
    struct Struct_02040bfc* pSprite_14_;
    struct Struct_02040bfc_2* pModelObject_18_;
    struct Struct_02040bfc_3* pGameObject_1c_;
};

// USA: SetNPCMoveSpeed_02040bfc
extern "C" ARM void SetNPCMoveSpeed_02040bfc(struct Struct_0203d028_22* npc, int moveSpeed) {
    if (npc->pSprite_14_ != 0) {
        npc->pSprite_14_->moveSpeed_8c_ = moveSpeed;
        return;
    }
    if (npc->pModelObject_18_ != 0) {
        npc->pModelObject_18_->moveSpeed_c8_ = moveSpeed;
        return;
    }
    if (npc->pGameObject_1c_ != 0) {
        npc->pGameObject_1c_->moveSpeed_2ec_ = moveSpeed;
    }
}
