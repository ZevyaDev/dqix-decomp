#include <globaldefs.h>

struct Struct_ov031_02248f78 {
    unsigned char cursorIndices_0_[14];
};
struct Struct_ov031_02249002 {
    unsigned short left_0_;
    unsigned short top_2_;
    unsigned short right_4_;
    unsigned short unknown_6_;
};
struct Struct_ov031_02290ca0_20 {
    unsigned char cursorItem_0_;
    unsigned char unknown_1_;
    unsigned char cursorRow_2_;
    unsigned char unknown_3_;
    unsigned short unknown_4_;
    unsigned char unknown_6_[2];
    void* unknown_8_;
};
extern const Struct_ov031_02248f78 gConnectionSettingsItemCursorIndices_ov031_02248f78;
extern const Struct_ov031_02249002 gConnectionSettingsCursorPositions_ov031_02249002[];
extern Struct_ov031_02290ca0_20 gConnectionSettingsPage_ov031_02290ca0;
extern "C" void ShowPairedCursor_ov031_02223720(int, int, int, int);

// USA: ShowConnectionSettingsCursor_ov031_022307fc
extern "C" ARM void ShowConnectionSettingsCursor_ov031_022307fc(void) {
    Struct_ov031_02248f78 itemCursorIndices = gConnectionSettingsItemCursorIndices_ov031_02248f78;
    int cursorIndex = itemCursorIndices.cursorIndices_0_[gConnectionSettingsPage_ov031_02290ca0.cursorItem_0_];
    if (cursorIndex >= 3) {
        ShowPairedCursor_ov031_02223720(3, gConnectionSettingsCursorPositions_ov031_02249002[cursorIndex].left_0_,
            gConnectionSettingsCursorPositions_ov031_02249002[cursorIndex].right_4_, gConnectionSettingsCursorPositions_ov031_02249002[cursorIndex].top_2_);
        return;
    }
    Struct_ov031_02249002 cursorPosition = gConnectionSettingsCursorPositions_ov031_02249002[cursorIndex];
    cursorPosition.top_2_ += gConnectionSettingsPage_ov031_02290ca0.cursorRow_2_ * 29;
    ShowPairedCursor_ov031_02223720(1, cursorPosition.left_0_, cursorPosition.right_4_, cursorPosition.top_2_);
}
