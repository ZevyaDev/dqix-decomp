#include <globaldefs.h>

extern "C" int SetSpriteTargetPosition_0203ce14(void* sprite, int targetPosition);
extern "C" int SetNPCModelTargetPosition_02041470(void* modelObject, int targetPosition);

struct Struct_020409b0 {
    char unknown_0_[0x14];
    void* pSprite_14_;
    void* pModelObject_18_;
};

// USA: StartNPCMoveToPosition_020409b0
extern "C" ARM int StartNPCMoveToPosition_020409b0(struct Struct_020409b0* npc, int targetPosition) {
    if (npc->pSprite_14_ != NULL) {
        return SetSpriteTargetPosition_0203ce14(npc->pSprite_14_, targetPosition);
    }
    {
        void* modelObject = npc->pModelObject_18_;
        if (modelObject != NULL) {
            return SetNPCModelTargetPosition_02041470(modelObject, targetPosition);
        }
        return (int)modelObject;
    }
}
