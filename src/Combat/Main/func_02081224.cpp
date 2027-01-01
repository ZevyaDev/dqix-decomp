#include <globaldefs.h>

struct MenuLayoutWindowEntry_0207f0ac_2 {
    short* unknown_0_;
    char unknown_4_[0xc];
    short unknown_10_;
    unsigned char unknown_12_;
    unsigned char textCount_13_;
    char unknown_14_[4];
};
struct MenuLayoutTextEntry_0207f6ac {
    char unknown_0_[8];
    short unknown_8_;
    short unknown_a_;
    short unknown_c_;
    char unknown_e_[0x22];
};
struct MenuLayoutWindowEntryList_0207f0ac { MenuLayoutWindowEntry_0207f0ac_2* pEntries_0_; short count_4_; };
struct MenuLayoutTextEntryList_0207f524 { MenuLayoutTextEntry_0207f6ac* pEntries_0_; short count_4_; };
struct MenuLayout_0207fdcc_2 {
    void* unknown_0_;
    MenuLayoutTextEntryList_0207f524 unknown_4_;
    MenuLayoutWindowEntryList_0207f0ac unknown_c_;
};
extern "C" MenuLayoutWindowEntry_0207f0ac_2* FindMenuLayoutWindowEntry_0207f0ac(MenuLayoutWindowEntryList_0207f0ac*, int);
extern "C" MenuLayoutTextEntry_0207f6ac* FindMenuLayoutTextEntry_0207f6ac(MenuLayoutTextEntryList_0207f524*, int);
extern "C" int OpenMenuLayoutWindow_020813ec(void*, int);
extern "C" void CloseMenuLayoutWindow_0207fdcc(MenuLayout_0207fdcc_2*, int);

// USA: SpaceMenuLayoutWindowTextsEvenly_02081224
extern "C" ARM void SpaceMenuLayoutWindowTextsEvenly_02081224(MenuLayout_0207fdcc_2* menuLayout, int windowId) {
    int textIds[8];
    int textYs[8];
    int textHeights[8];
    MenuLayoutWindowEntry_0207f0ac_2* windowEntry = FindMenuLayoutWindowEntry_0207f0ac(&menuLayout->unknown_c_, windowId);
    if (!windowEntry) return;
    OpenMenuLayoutWindow_020813ec(menuLayout, windowId);
    int foundCount = 0;
    int textCount = windowEntry->textCount_13_;
    int i = 0;
    for (; i < textCount; i++) {
        int textId = windowEntry->unknown_0_[i];
        MenuLayoutTextEntry_0207f6ac* textEntry = FindMenuLayoutTextEntry_0207f6ac(&menuLayout->unknown_4_, textId);
        if (textEntry) {
            textIds[foundCount] = textId;
            textYs[foundCount] = textEntry->unknown_8_;
            textHeights[foundCount] = textEntry->unknown_c_;
            foundCount++;
        }
    }
    if (foundCount <= 1) return;
    for (int j = 0; j < foundCount - 1; j++) {
        for (int k = j + 1; k < foundCount; k++) {
            if (textYs[k] < textYs[j]) {
                int savedY = textYs[j];
                textYs[j] = textYs[k];
                int savedTextId = textIds[j];
                int savedHeight = textHeights[j];
                textIds[j] = textIds[k];
                textIds[k] = savedTextId;
                textYs[k] = savedY;
                textHeights[j] = textHeights[k];
                textHeights[k] = savedHeight;
            }
        }
    }
    int totalTextHeight = 0;
    for (int j = 0; j < foundCount; j++) totalTextHeight += textHeights[j];
    int windowHeight = windowEntry->unknown_10_ * 8;
    if (windowHeight <= totalTextHeight) return;
    int freeHeight = windowHeight - totalTextHeight;
    int gap = freeHeight / (foundCount - 1);
    int edgeSpace = freeHeight % (foundCount - 1);
    while (edgeSpace < 12) {
        edgeSpace += foundCount - 1;
        gap--;
    }
    int nextY = edgeSpace >> 1;
    for (int j = 0; j < foundCount; j++) {
        MenuLayoutTextEntry_0207f6ac* movedTextEntry = FindMenuLayoutTextEntry_0207f6ac(&menuLayout->unknown_4_, (short)textIds[j]);
        if (movedTextEntry) {
            movedTextEntry->unknown_8_ = nextY;
            nextY += gap + movedTextEntry->unknown_c_;
        }
    }
    CloseMenuLayoutWindow_0207fdcc(menuLayout, windowId);
}
