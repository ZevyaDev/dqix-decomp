#include <globaldefs.h>

extern "C" unsigned char GetConnectionSetupMethod_ov031_0223607c(int);
extern "C" void* CreateSprite_ov031_0223be70(int, int, int);
extern "C" void SetSpritePosition_ov031_0223bbd8(void*, int, int, int);
struct OAMAllocation_ov031_02222ce4;
extern "C" void SetSpritePriority_ov031_0223bcc8(OAMAllocation_ov031_02222ce4*, int, int);
struct Struct_ov031_02232678 {
    void* unknown_0_;
    void* connectionSprites_4_[3];
    void* savedConnectionSprites_10_[3];
};
struct Struct_ov031_02290cc0 {
    unsigned char unknown_0_;
    char unknown_1_[3];
    Struct_ov031_02232678* pWork_4_;
};
extern Struct_ov031_02290cc0 gConnectionListPage_ov031_02290cc0;
extern const unsigned char gConnectionListSetupMethodSpriteIds_ov031_02249060[4];
struct Struct_ov031_02249082 { unsigned short x_0_, y_2_; };
extern Struct_ov031_02249082 gConnectionListSpritePositions_ov031_02249082[6];

// USA: func_ov031_02232678
extern "C" ARM void func_ov031_02232678(void) {
    int var0;
    int var1 = 0;
    do {
        var0 = GetConnectionSetupMethod_ov031_0223607c(var1);
        if (var0 == 255) {
            var0 = 3;
        } else {
            int var2 = var1 + 3;
            gConnectionListPage_ov031_02290cc0.pWork_4_->savedConnectionSprites_10_[var1] = CreateSprite_ov031_0223be70(0, 17, 1);
            SetSpritePosition_ov031_0223bbd8(gConnectionListPage_ov031_02290cc0.pWork_4_->savedConnectionSprites_10_[var1], -1,
                gConnectionListSpritePositions_ov031_02249082[var2].x_0_, gConnectionListSpritePositions_ov031_02249082[var2].y_2_);
            SetSpritePriority_ov031_0223bcc8((OAMAllocation_ov031_02222ce4*)gConnectionListPage_ov031_02290cc0.pWork_4_->savedConnectionSprites_10_[var1], -1, 3);
        }
        gConnectionListPage_ov031_02290cc0.pWork_4_->connectionSprites_4_[var1] = CreateSprite_ov031_0223be70(0, gConnectionListSetupMethodSpriteIds_ov031_02249060[var0], 1);
        SetSpritePosition_ov031_0223bbd8(gConnectionListPage_ov031_02290cc0.pWork_4_->connectionSprites_4_[var1], -1,
            gConnectionListSpritePositions_ov031_02249082[var1].x_0_, gConnectionListSpritePositions_ov031_02249082[var1].y_2_);
        SetSpritePriority_ov031_0223bcc8((OAMAllocation_ov031_02222ce4*)gConnectionListPage_ov031_02290cc0.pWork_4_->connectionSprites_4_[var1], -1, 3);
        ++var1;
    } while (var1 < 3);
}
