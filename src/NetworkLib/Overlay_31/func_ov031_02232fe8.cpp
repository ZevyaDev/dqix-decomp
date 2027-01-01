#include <globaldefs.h>

struct OAMEntry_ov031_02223268_2;
struct OAMAllocation_ov031_022269d8;
struct OAMAllocation_ov031_02222ce4;
union Struct_ov031_02232fe8 {
    void* pSprite_0_;
    OAMAllocation_ov031_022269d8* unknown1_0_;
    OAMAllocation_ov031_02222ce4* unknown2_0_;
};
struct Struct_ov031_02232fe8_2 {
    int unknown_0_;
    Struct_ov031_02232fe8 connectionSprites_4_[3];
    Struct_ov031_02232fe8 savedConnectionSprites_10_[3];
};
struct Struct_ov031_02290cc0_9 {
    unsigned char cursorIndex_0_;
    unsigned char unknown_1_[3];
    Struct_ov031_02232fe8_2* pWork_4_;
};
extern Struct_ov031_02290cc0_9 gConnectionListPage_ov031_02290cc0;
struct Struct_ov031_02249082_2 {
    unsigned short unknown_0_;
    unsigned short unknown_2_;
};
extern Struct_ov031_02249082_2 gConnectionListSpritePositions_ov031_02249082[];
extern Struct_ov031_02249082_2 data_ov031_02249084[];
extern "C" signed char GetDialogChoice_ov031_02237e9c();
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void EraseConnectionSettings_ov031_02236484(int);
extern "C" OAMEntry_ov031_02223268_2* GetSpriteOAMEntry_ov031_0223baa0(OAMAllocation_ov031_022269d8*, int);
extern "C" int CopySpriteOAMEntries_ov031_0223bdb0(int, int, int);
extern "C" void SetSpritePosition_ov031_0223bbd8(void*, int, int, int);
extern "C" void SetSpritePriority_ov031_0223bcc8(OAMAllocation_ov031_02222ce4*, int, int);
extern "C" void FreeSprite_ov031_0223ba20(void*);
extern "C" void CloseDialog_ov031_02237e58();
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02233154();

// USA: func_ov031_02232fe8
extern "C" ARM void func_ov031_02232fe8() {
    int var0 = gConnectionListPage_ov031_02290cc0.cursorIndex_0_ - 4;
    switch (GetDialogChoice_ov031_02237e9c()) {
    case 1:
        PlayWifiSetupSoundEffect_ov031_02236878(14);
        EraseConnectionSettings_ov031_02236484(var0);
        CopySpriteOAMEntries_ov031_0223bdb0(0, 86, (int)GetSpriteOAMEntry_ov031_0223baa0(gConnectionListPage_ov031_02290cc0.pWork_4_->connectionSprites_4_[var0].unknown1_0_, 0));
        SetSpritePosition_ov031_0223bbd8(gConnectionListPage_ov031_02290cc0.pWork_4_->connectionSprites_4_[var0].pSprite_0_, -1,
            gConnectionListSpritePositions_ov031_02249082[var0].unknown_0_, data_ov031_02249084[var0].unknown_0_);
        SetSpritePriority_ov031_0223bcc8(gConnectionListPage_ov031_02290cc0.pWork_4_->connectionSprites_4_[var0].unknown2_0_, -1, 3);
        FreeSprite_ov031_0223ba20(gConnectionListPage_ov031_02290cc0.pWork_4_->savedConnectionSprites_10_[var0].pSprite_0_);
        gConnectionListPage_ov031_02290cc0.pWork_4_->savedConnectionSprites_10_[var0].pSprite_0_ = 0;
        break;
    case 0:
        PlayWifiSetupSoundEffect_ov031_02236878(7);
        CopySpriteOAMEntries_ov031_0223bdb0(0, 17, (int)GetSpriteOAMEntry_ov031_0223baa0(gConnectionListPage_ov031_02290cc0.pWork_4_->savedConnectionSprites_10_[var0].unknown1_0_, 0));
        SetSpritePosition_ov031_0223bbd8(gConnectionListPage_ov031_02290cc0.pWork_4_->savedConnectionSprites_10_[var0].pSprite_0_, -1,
            gConnectionListSpritePositions_ov031_02249082[var0 + 3].unknown_0_, data_ov031_02249084[var0 + 3].unknown_0_);
        SetSpritePriority_ov031_0223bcc8(gConnectionListPage_ov031_02290cc0.pWork_4_->savedConnectionSprites_10_[var0].unknown2_0_, -1, 3);
        break;
    default:
        return;
    }
    CloseDialog_ov031_02237e58();
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02233154);
}
