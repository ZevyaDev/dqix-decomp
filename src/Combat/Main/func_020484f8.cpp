#include <globaldefs.h>
#include "World/Object3D.h"

struct Struct_020484f8_3;
struct Struct_020484f8_4;
struct Struct_0203d028_18;

struct Struct_020484f8 {
    char unknown_0_[0x8];
    short monsterId_8_;
    short unknown_a_;
    short radius_c_;
    short height_e_;
};

struct Struct_020484f8_2 {
    struct Struct_020484f8* unknown_0_;
    unsigned int unknown_4_;
    unsigned int pFirstBACTEntry_8_;
};

// USA: ApplyEnemyDataToModel_020484f8
extern "C" ARM void ApplyEnemyDataToModel_020484f8(Object3D* enemyModel, Struct_020484f8_2* enemyData) {
    unsigned char* enemyModelBytes = (unsigned char*)enemyModel;
    *(unsigned int*)(enemyModelBytes + 0xb0) = enemyData->unknown_4_;
    *(struct Struct_020484f8**)(enemyModelBytes + 0xac) = enemyData->unknown_0_;
    *(unsigned int*)(enemyModelBytes + 0xb4) = enemyData->pFirstBACTEntry_8_;
    ((Object3D*)((struct Struct_0203d028_18*)enemyModelBytes))->SetScale(0x10a, 0x10a, 0x10a);
    ((Object3D*)((struct Struct_020484f8_3*)enemyModelBytes))->SetRadius((*(struct Struct_020484f8**)(enemyModelBytes + 0xac))->radius_c_ << 2);
    ((Object3D*)((struct Struct_020484f8_4*)enemyModelBytes))->SetHeight((*(struct Struct_020484f8**)(enemyModelBytes + 0xac))->height_e_);
    if ((*(struct Struct_020484f8**)(enemyModelBytes + 0xac))->monsterId_8_ == 0x140) {
        ((Object3D*)enemyModelBytes)->EnableFlag(0x20000000);
    }
    if (((Object3D*)enemyModelBytes)->GetFlags() & 0x20000000) return;
    ((Object3D*)enemyModelBytes)->UseRenderConfigDiffuseColor();
}
