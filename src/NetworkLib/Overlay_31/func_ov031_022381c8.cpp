#include <globaldefs.h>

struct Struct_ov031_022381c8 {
    void* pBackgroundSprite_0_;
    void* pTextSprites_4_;
    void* buttonSprites_8_[2];
    void* unknown_10_;
    void* unknown_14_;
    unsigned short unknown_18_;
    signed char unknown_1a_;
    signed char unknown_1b_;
    unsigned char layout_1c_;
    unsigned char unknown_1d_;
    bool unknown_1e_;
};
struct Struct_ov031_02249334 { unsigned short xOrWidth_0_, yOrHeight_2_; };
struct Struct_ov031_022492e2 { unsigned short left_0_; unsigned short top_2_; unsigned short right_4_; unsigned short bottom_6_; };
extern Struct_ov031_022381c8* gDialog_ov031_02290d10;
extern const Struct_ov031_02249334 gDialogWindowPositions_ov031_02249334[6];
extern unsigned char gDialogChoiceCounts_ov031_02249394[];
extern unsigned char gDialogChoicePositionIndices_ov031_022492ea[][2];
extern Struct_ov031_02249334 gDialogChoicePositions_ov031_02249364[][2];
extern const Struct_ov031_02249334 gDialogWindowSizes_ov031_0224934c[6];
extern "C" void SetSpritePosition_ov031_0223bbd8(void*, int, int, int);
extern "C" void ShowOrHideSpriteOAMEntriesByY_ov031_02238370(void*, int);
extern "C" void func_ov031_0223cb1c(int, int, int, int, Struct_ov031_022492e2*);
extern "C" void SetWindowRect_ov031_0223cc18(int, int, const Struct_ov031_022492e2*);

// USA: PlaceDialog_ov031_022381c8
extern "C" ARM void PlaceDialog_ov031_022381c8(int y) {
    Struct_ov031_022492e2 windowRect;
    int windowTop, windowBottom;
    int i;
    SetSpritePosition_ov031_0223bbd8(gDialog_ov031_02290d10->pBackgroundSprite_0_, -1,
        gDialogWindowPositions_ov031_02249334[gDialog_ov031_02290d10->layout_1c_].xOrWidth_0_, y);
    SetSpritePosition_ov031_0223bbd8(gDialog_ov031_02290d10->pTextSprites_4_, -1,
        gDialogWindowPositions_ov031_02249334[gDialog_ov031_02290d10->layout_1c_].xOrWidth_0_ + 8, y + 8);
    ShowOrHideSpriteOAMEntriesByY_ov031_02238370(gDialog_ov031_02290d10->pBackgroundSprite_0_, y);
    ShowOrHideSpriteOAMEntriesByY_ov031_02238370(gDialog_ov031_02290d10->pTextSprites_4_, y);
    for (i = 0; i < gDialogChoiceCounts_ov031_02249394[gDialog_ov031_02290d10->layout_1c_]; ++i) {
        SetSpritePosition_ov031_0223bbd8(gDialog_ov031_02290d10->buttonSprites_8_[i], -1,
            gDialogChoicePositions_ov031_02249364[gDialog_ov031_02290d10->layout_1c_][gDialogChoicePositionIndices_ov031_022492ea[gDialog_ov031_02290d10->layout_1c_][i]].xOrWidth_0_,
            y + gDialogChoicePositions_ov031_02249364[gDialog_ov031_02290d10->layout_1c_][gDialogChoicePositionIndices_ov031_022492ea[gDialog_ov031_02290d10->layout_1c_][i]].yOrHeight_2_
                - gDialogWindowPositions_ov031_02249334[gDialog_ov031_02290d10->layout_1c_].yOrHeight_2_);
        ShowOrHideSpriteOAMEntriesByY_ov031_02238370(gDialog_ov031_02290d10->buttonSprites_8_[i], y);
    }
    windowTop = y & 0xff;
    if (windowTop >= 192) {
        windowTop = windowBottom = 0;
    } else {
        windowBottom = windowTop + gDialogWindowSizes_ov031_0224934c[gDialog_ov031_02290d10->layout_1c_].yOrHeight_2_;
    }
    if (windowBottom > 192) windowBottom = 192;
    func_ov031_0223cb1c(gDialogWindowPositions_ov031_02249334[gDialog_ov031_02290d10->layout_1c_].xOrWidth_0_,
        windowTop, gDialogWindowPositions_ov031_02249334[gDialog_ov031_02290d10->layout_1c_].xOrWidth_0_
            + gDialogWindowSizes_ov031_0224934c[gDialog_ov031_02290d10->layout_1c_].xOrWidth_0_, windowBottom, &windowRect);
    SetWindowRect_ov031_0223cc18(0, 0, &windowRect);
}
