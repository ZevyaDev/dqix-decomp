#include <globaldefs.h>

struct MenuLayoutTextEntryList_0207f524;
extern "C" void* FindMenuLayoutTextEntry_0207f6ac(struct MenuLayoutTextEntryList_0207f524* textEntries, int textId);
extern "C" void DrawTextWindowCursorMark_0204fa0c(void* textWindow, short x, short y);

struct Struct_02081574 {
    char unknown_0_[0x6];
    short x_6_;
    short y_8_;
    char unknown_a_[0x12 - 0xa];
    unsigned char entryType_12_;
    unsigned char fontSize_13_0_ : 4;
    unsigned char unknown_13_4_ : 4;
    char unknown_14_[0x2a - 0x14];
    unsigned char flags_2a_;
};

#if defined(jpn)
enum { Enum_02081574_42 = 0x2a, Enum_02081574_52 = 0x28 };
#else
enum { Enum_02081574_54 = 0x36, Enum_02081574_52 = 0x34 };
#endif

struct Struct_02081574_2 {
    short* pTextIds_0_;
    char unknown_4_[0x13 - 4];
    unsigned char textCount_13_;
};

struct MenuLayoutTextEntryList_0207f524 {
    Struct_02081574* pEntries_0_;
    short count_4_;
};

struct Struct_02081574_3 {
    void* unknown_0_;
    MenuLayoutTextEntryList_0207f524 textEntries_4_;
    char unknown_c_[Enum_02081574_52 - 0xc];
    short cursorMarkOffset_34_;
    short cursorTextId_36_;
};

typedef void (Struct_02081574_3::*Type_0204cd60)(void*, Struct_02081574*);
extern Type_0204cd60 gMenuLayoutTextEntryDrawMethods_020e8a54[];

// USA: DrawMenuLayoutWindowTexts_02081574
extern "C" ARM void DrawMenuLayoutWindowTexts_02081574(void* menuLayout, void* textWindow, void* windowEntry) {
    Struct_02081574_3* menuLayoutView = static_cast<Struct_02081574_3*>(menuLayout);
    Struct_02081574_2* windowEntryView = static_cast<Struct_02081574_2*>(windowEntry);
    struct Struct_02081574* textEntry;
    short textId;
    unsigned char i;
    if (windowEntry == NULL) {
        return;
    }
    for (i = 0; i < windowEntryView->textCount_13_; i++) {
        textId = windowEntryView->pTextIds_0_[i];
        textEntry = (struct Struct_02081574*)FindMenuLayoutTextEntry_0207f6ac(&menuLayoutView->textEntries_4_, textId);
        if (textEntry != NULL) {
            if (menuLayoutView->cursorTextId_36_ == textId) {
                short cursorY = textEntry->y_8_;
                short cursorX = (short)(textEntry->x_6_ - menuLayoutView->cursorMarkOffset_34_);
                switch (textEntry->fontSize_13_0_) {
                case 8:
                    cursorY = (short)(cursorY - 1);
                    break;
                case 0xc:
                    cursorY = (short)(cursorY + 1);
                    break;
                }
                DrawTextWindowCursorMark_0204fa0c(textWindow, cursorX, cursorY);
            }
            if (!(textEntry->flags_2a_ & 1)) {
                (menuLayoutView->*gMenuLayoutTextEntryDrawMethods_020e8a54[textEntry->entryType_12_])(textWindow, textEntry);
            }
        }
    }
}
