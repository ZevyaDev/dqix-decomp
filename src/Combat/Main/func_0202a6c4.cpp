#include <globaldefs.h>
#include "Graphics/GlyphMetrics.h"
#include "std_library_functions.h"

struct Struct_0202a6c4 {
    int entryType_0_;
    char text_4_[0x30];
    Struct_0202a6c4* pNext_34_;
    char unknown_38_[8];
    int value_40_;
    char unknown_44_[8];
    unsigned short unknown_4c_;
};

struct Struct_0202a6c4_2 {
    int unknown_0_;
    char title_4_[0x40];
    Struct_0202a6c4* pFirstEntry_44_;
    char unknown_48_[8];
    short x_50_;
    short unknown_52_;
    short width_54_;
    short height_56_;
    short unknown_58_;
    unsigned short entryCount_5a_;
    short firstSelectableIndex_5c_;
    short lastSelectableIndex_5e_;
    short unknown_60_;
    unsigned short visibleRowCount_62_;
    short firstVisibleIndex_64_;
    short lastVisibleIndex_66_;
};

extern char gCharacterFormat_020ef772[];
extern char gDecimalFormat_020ef775[];
extern "C" int GetTextWidth_020420e8(const char*, int);
#if defined(jpn)
extern "C" void func_02028ce4(const char*, int*, int*);
#endif

static inline int inline_0202a6c4(int arg0, int arg1, unsigned int arg2, unsigned int arg3) {
    return arg3 - (arg2 - (arg0 - arg1));
}

// USA: UpdateTextMenuLayout_0202a6c4
extern "C" ARM void UpdateTextMenuLayout_0202a6c4(Struct_0202a6c4_2* menu) {
    char valueText[16];
    int maxColumnCount = strlen(menu->title_4_);
    if (gPrintSettings_020ef74c.mode_c_ >= 3 && gPrintSettings_020ef74c.mode_c_ <= 6) {
        int titleWidth;
        #if defined(jpn)
        int titleHeight;
        func_02028ce4(menu->title_4_, &titleWidth, &titleHeight);
#else
        if (menu->title_4_ != NULL) titleWidth = GetTextWidth_020420e8(menu->title_4_, 1);
#endif
        titleWidth /= gPrintSettings_020ef74c.charWidth_8_;
        maxColumnCount = titleWidth;
    }
    Struct_0202a6c4* entry = menu->pFirstEntry_44_;
    int i = 0;
    while (entry != NULL) {
        int columnCount;
        if (gPrintSettings_020ef74c.mode_c_ >= 3 && gPrintSettings_020ef74c.mode_c_ <= 6) {
            int textWidth;
            #if defined(jpn)
            int textHeight;
            func_02028ce4(entry->text_4_, &textWidth, &textHeight);
#else
            if (entry->text_4_ != NULL) textWidth = GetTextWidth_020420e8(entry->text_4_, 1);
#endif
            textWidth /= gPrintSettings_020ef74c.charWidth_8_;
            columnCount = textWidth;
            if (menu->firstSelectableIndex_5c_ >= 0 && menu->firstSelectableIndex_5c_ <= menu->lastSelectableIndex_5e_ &&
                menu->firstSelectableIndex_5c_ <= i && i <= menu->lastSelectableIndex_5e_)
                columnCount += 2;
            if (entry->entryType_0_ == 2) columnCount += 6;
            if (entry->entryType_0_ == 3) {
                columnCount += 4;
                if (entry->unknown_4c_ & 0x80)
                    sprintf(valueText, gCharacterFormat_020ef772, entry->value_40_ + 0x40);
                else
                    sprintf(valueText, gDecimalFormat_020ef775, entry->value_40_);
                columnCount += strlen(valueText) * 2;
            }
        } else {
            columnCount = strlen(entry->text_4_);
            if (menu->firstSelectableIndex_5c_ >= 0 && menu->firstSelectableIndex_5c_ <= menu->lastSelectableIndex_5e_ &&
                menu->firstSelectableIndex_5c_ <= i && i <= menu->lastSelectableIndex_5e_)
                columnCount++;
            if (entry->entryType_0_ == 2) columnCount += 3;
        }
        if (maxColumnCount < columnCount) maxColumnCount = columnCount;
        entry = entry->pNext_34_;
        ++i;
    }
    menu->width_54_ = (maxColumnCount + 3) * gPrintSettings_020ef74c.charWidth_8_;
    menu->height_56_ = (menu->entryCount_5a_ + 3) * gPrintSettings_020ef74c.lineHeight_4_;
    if (menu->x_50_ + menu->height_56_ > 192)
        menu->height_56_ = 192 - menu->x_50_ - gPrintSettings_020ef74c.lineHeight_4_;
    menu->visibleRowCount_62_ = menu->height_56_ / gPrintSettings_020ef74c.lineHeight_4_ - 2;
    short firstIndex = menu->firstSelectableIndex_5c_;
    int lastVisibleOffset = inline_0202a6c4(menu->lastSelectableIndex_5e_, firstIndex, menu->entryCount_5a_, menu->visibleRowCount_62_);
    menu->firstVisibleIndex_64_ = firstIndex;
    menu->lastVisibleIndex_66_ = firstIndex + lastVisibleOffset;
}
