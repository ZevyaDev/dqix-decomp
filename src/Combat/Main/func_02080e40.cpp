#include <globaldefs.h>

struct MenuLayoutWindowEntry_0207f0ac_2 {
    short* unknown_0_;
    char unknown_4_[4];
    short windowId_8_;
    short unknown_a_;
    short unknown_c_;
    char unknown_e_[5];
    unsigned char textCount_13_;
    char unknown_14_[4];
};

struct MenuLayoutTextEntry_0207f6ac {
    char unknown_0_[4];
    short textId_4_;
    short unknown_6_;
    short unknown_8_;
    short unknown_a_;
    short unknown_c_;
    char unknown_e_[4];
    unsigned char unknown_12_;
    char unknown_13_[5];
    MenuLayoutTextEntry_0207f6ac* unknown_18_;
    MenuLayoutTextEntry_0207f6ac* unknown_1c_;
    MenuLayoutTextEntry_0207f6ac* unknown_20_;
    MenuLayoutTextEntry_0207f6ac* unknown_24_;
    short unknown_28_;
    unsigned char flags_2a_;
    char unknown_2b_[5];
};

struct MenuLayoutWindowEntryList_0207f0ac { MenuLayoutWindowEntry_0207f0ac_2* pEntries_0_; short count_4_; };
struct MenuLayoutTextEntryList_0207f524 { MenuLayoutTextEntry_0207f6ac* pEntries_0_; short count_4_; };
struct MenuLayout_0207fdcc_2 {
    void* unknown_0_;
    MenuLayoutTextEntryList_0207f524 unknown_4_;
    MenuLayoutWindowEntryList_0207f0ac unknown_c_;
};

extern "C" int IsPointInMenuLayoutWindow_02080d54(MenuLayout_0207fdcc_2*, int, int, int);
extern "C" MenuLayoutWindowEntry_0207f0ac_2* FindMenuLayoutWindowEntry_0207f0ac(MenuLayoutWindowEntryList_0207f0ac*, int);
extern "C" MenuLayoutTextEntry_0207f6ac* FindMenuLayoutTextEntry_0207f6ac(MenuLayoutTextEntryList_0207f524*, int);

// USA: FindMenuLayoutTextAtPoint_02080e40

extern "C" ARM int FindMenuLayoutTextAtPoint_02080e40(MenuLayout_0207fdcc_2* menuLayout, int windowId, int x, int y) {
    if (!IsPointInMenuLayoutWindow_02080d54(menuLayout, windowId, x, y)) return -1;
    MenuLayoutWindowEntry_0207f0ac_2* windowEntry = FindMenuLayoutWindowEntry_0207f0ac(&menuLayout->unknown_c_, windowId);
    if (!windowEntry) return -1;
    short windowX = windowEntry->unknown_a_ * 8;
    short windowY = windowEntry->unknown_c_ * 8;
    for (unsigned char i = 0; i < windowEntry->textCount_13_; i++) {
        int textId = windowEntry->unknown_0_[i];
        MenuLayoutTextEntry_0207f6ac* textEntry = FindMenuLayoutTextEntry_0207f6ac(&menuLayout->unknown_4_, textId);
        if (!textEntry || textEntry->unknown_12_ == 1) continue;
        if (textEntry->flags_2a_ & 1) continue;
        if (!textEntry->unknown_18_ && !textEntry->unknown_1c_ && !textEntry->unknown_20_ && !textEntry->unknown_24_) continue;
        short left = textEntry->unknown_6_ + textEntry->unknown_28_;
        short top = textEntry->unknown_8_;
        short right = left + textEntry->unknown_a_;
        short bottom = top + textEntry->unknown_c_;
        left += windowX;
        top += windowY;
        right += windowX;
        bottom += windowY;
        if (y < top) continue;
        if (bottom <= y) continue;
        if (x < left) continue;
        if (right > x) return textId;
    }
    return -1;
}
