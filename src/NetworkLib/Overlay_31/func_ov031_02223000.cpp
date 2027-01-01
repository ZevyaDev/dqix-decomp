#include <globaldefs.h>

struct OAMAllocation_ov031_02222ce4;
struct Struct_ov031_02223000_2 {
    OAMAllocation_ov031_02222ce4* buttonSprites_0_[4];
    void* pPressTask_10_;
    unsigned short unknown_14_;
    signed char choice_16_;
    unsigned char layout_17_;
    unsigned char isInputDisabled_18_;
};
struct Struct_ov031_02248918 { unsigned short unknown_0_, unknown_2_; };
struct Struct_ov031_02223000 { unsigned short unknown_0_, unknown_2_, unknown_4_, unknown_6_; };
struct Struct_ov031_0224891e { unsigned short y_0_, unknown_2_; };
extern Struct_ov031_02223000_2* gButtonBar_ov031_02250ba8;
extern unsigned char gButtonBarButtonCounts_ov031_02248940[];
extern Struct_ov031_02248918 gButtonBarButtonPositions_ov031_0224891c[];
extern unsigned char gButtonBarPositionIndices_ov031_02248932[][2];
extern Struct_ov031_02248918 gButtonBarButtonSize_ov031_02248918;
extern unsigned char gButtonBarButtonSpriteIds_ov031_02248924[][2];
extern Struct_ov031_0224891e data_ov031_0224891e[];
extern "C" void MakeTouchRect_ov031_0223cb34(Struct_ov031_02248918*, Struct_ov031_02248918*, Struct_ov031_02223000*);
extern "C" int IsTouchPressInRect_ov031_0223d49c(Struct_ov031_02223000*);
extern "C" void* GetSpriteOAMEntry_ov031_0223baa0(OAMAllocation_ov031_02222ce4*, int);
extern "C" void CopySpriteOAMEntries_ov031_0223bdb0(int, int, void*);
extern "C" void SetSpritePosition_ov031_0223bbd8(OAMAllocation_ov031_02222ce4*, int, int, int);
extern "C" void SetSpritePriority_ov031_0223bcc8(OAMAllocation_ov031_02222ce4*, int, int);
extern "C" void* AddTask_ov031_0223e218(void*, void*, void*, int);
extern "C" void func_ov031_02223268();

// USA: func_ov031_02223000
extern "C" ARM void func_ov031_02223000() {
    int var0 = gButtonBarButtonCounts_ov031_02248940[gButtonBar_ov031_02250ba8->layout_17_];
    if (gButtonBar_ov031_02250ba8->isInputDisabled_18_) goto reset;
    {
        if (gButtonBar_ov031_02250ba8->choice_16_ != -1) return;
        int var1 = 0;
        if (var0 > 0) do {
            Struct_ov031_02223000 var2;
            MakeTouchRect_ov031_0223cb34(&gButtonBarButtonPositions_ov031_0224891c[gButtonBarPositionIndices_ov031_02248932[gButtonBar_ov031_02250ba8->layout_17_][var1]], &gButtonBarButtonSize_ov031_02248918, &var2);
            if (IsTouchPressInRect_ov031_0223d49c(&var2)) {
                if (gButtonBar_ov031_02250ba8->pPressTask_10_) break;
                int var3 = gButtonBarButtonSpriteIds_ov031_02248924[gButtonBar_ov031_02250ba8->layout_17_][var1];
                CopySpriteOAMEntries_ov031_0223bdb0(0, var3 + 1, GetSpriteOAMEntry_ov031_0223baa0(gButtonBar_ov031_02250ba8->buttonSprites_0_[var1], 0));
                int var4 = gButtonBarPositionIndices_ov031_02248932[gButtonBar_ov031_02250ba8->layout_17_][var1];
                SetSpritePosition_ov031_0223bbd8(gButtonBar_ov031_02250ba8->buttonSprites_0_[var1], -1, gButtonBarButtonPositions_ov031_0224891c[var4].unknown_0_, data_ov031_0224891e[var4].y_0_);
                SetSpritePriority_ov031_0223bcc8(gButtonBar_ov031_02250ba8->buttonSprites_0_[var1], -1, 1);
                gButtonBar_ov031_02250ba8->pPressTask_10_ = AddTask_ov031_0223e218(0, (void*)func_ov031_02223268, 0, 0x6e);
                gButtonBar_ov031_02250ba8->choice_16_ = var1;
                return;
            }
            var1++;
        } while (var1 < var0);
    }
reset:
    gButtonBar_ov031_02250ba8->choice_16_ = -1;
}
