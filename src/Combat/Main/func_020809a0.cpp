#include <globaldefs.h>

struct Struct_020809a0_2 {
    char unknown_0_[0xa];
    short width_a_;
    short height_c_;
    char unknown_e_[0x30 - 0xe];
};

struct MenuLayoutTextEntryList_0207f524 {
    struct Struct_020809a0_2* pEntries_0_;
    short count_4_;
};

extern "C" struct Struct_020809a0_2* FindMenuLayoutTextEntry_0207f6ac(struct MenuLayoutTextEntryList_0207f524* textEntries, int textId);

struct Struct_020809a0 {
    char unknown_0_[4];
    struct MenuLayoutTextEntryList_0207f524 textEntries_4_;
};

// USA: SetMenuLayoutTextSize_020809a0
extern "C" ARM void SetMenuLayoutTextSize_020809a0(struct Struct_020809a0* menuLayout, int textId, short width, short height) {
    struct Struct_020809a0_2* textEntry = FindMenuLayoutTextEntry_0207f6ac(&menuLayout->textEntries_4_, textId);
    if (textEntry != NULL) {
        textEntry->width_a_ = width;
        textEntry->height_c_ = height;
    }
}
