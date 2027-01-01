#include <globaldefs.h>


extern "C" int GetMessageWindow_020421a0();
struct Struct_0205bd58;
extern "C" void func_0205bd58(Struct_0205bd58 *arg0, int arg1, int arg2, int arg3, int arg4, int arg5);

struct Struct_0205cc50 {
    unsigned char unknown_0_[0x58];
    short touchCursorOriginX_58_;
    short touchCursorOriginY_5a_;
    unsigned char unknown_5c_[0x20];
    int keyCursorRowCount_7c_;
    unsigned char unknown_80_[0x34];
    short frameX_b4_;
    short frameY_b6_;
    short frameWidth_b8_;
    short frameHeight_ba_;
    unsigned char unknown_bc_[0x14];
    int maxTextWidth_d0_;
    int unknown_d4_;
    int rowHeight_d8_;
    int entryCount_dc_;
    unsigned short entryXs_e0_[8];
    unsigned short entryYs_f0_[8];
    unsigned short entryWidths_100_[8];
    unsigned short entryHeights_110_[8];
};

// USA: LayoutChoiceList_0205cc50
#if defined(jpn)
extern "C" ARM void LayoutChoiceList_0205cc50(void *choiceList) {
#else
extern "C" ARM void LayoutChoiceList_0205cc50(void *choiceList, int isWidthRounded, int roundedWidthOffset) {
#endif
    Struct_0205cc50 *listFields = static_cast<Struct_0205cc50 *>(choiceList);
    GetMessageWindow_020421a0();

    int rowCount       = listFields->keyCursorRowCount_7c_;
    int heightWithoutGaps = rowCount * 12 + 16;
    listFields->frameWidth_b8_     = listFields->maxTextWidth_d0_ + 24;
    listFields->frameHeight_ba_    = heightWithoutGaps + (rowCount - 1) * (listFields->rowHeight_d8_ - 12);
#if !defined(jpn)
    if (isWidthRounded != 0) {
        short roundedWidth = (short) ((listFields->frameWidth_b8_ + 7) & ~7);
        listFields->frameWidth_b8_        = roundedWidth + roundedWidthOffset;
    }
#endif
    for (int i = 0; i < listFields->entryCount_dc_; ++i) {
        listFields->entryXs_e0_[i]  = 12;
        listFields->entryYs_f0_[i] = listFields->rowHeight_d8_ * i + 8;
    }
    short frameX      = listFields->frameX_b4_;
    short frameY      = listFields->frameY_b6_;
    listFields->touchCursorOriginX_58_ = frameX;
    listFields->touchCursorOriginY_5a_ = frameY;
    func_0205bd58(reinterpret_cast<Struct_0205bd58 *>(static_cast<unsigned char *>(choiceList) + 0x20), listFields->entryCount_dc_,
                      (int) listFields->entryXs_e0_, (int) listFields->entryYs_f0_, (int) listFields->entryWidths_100_, (int) listFields->entryHeights_110_);
}
