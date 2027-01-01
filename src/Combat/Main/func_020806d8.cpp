#include <globaldefs.h>

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

struct StringList_02072a68_2;
struct Struct_020806d8_2 {
    unsigned int unknown_0_;
    short unknown_4_;
    short x_6_;
    char unknown_8_[6];
    short stringId_e_;
    char unknown_10_[2];
    unsigned char entryType_12_;
    unsigned char fontSize_13_0_ : 4;
    unsigned char unknown_13_4_ : 4;
};
struct Struct_020806d8 {
    char unknown_0_[0xe];
    short width_e_;
};
struct MenuLayoutTextEntryList_0207f524 {
    Struct_020806d8_2* pEntries_0_;
    short count_4_;
};
struct MenuLayoutWindowEntryList_0207f0ac {
    Struct_020806d8* pEntries_0_;
    short count_4_;
};
struct Struct_020806d8_3 {
    StringList_02072a68_2* pStringList_0_;
    MenuLayoutTextEntryList_0207f524 textEntries_4_;
    MenuLayoutWindowEntryList_0207f0ac windowEntries_c_;
};

extern "C" void* FindMenuLayoutTextEntry_0207f6ac(MenuLayoutTextEntryList_0207f524*, int);
extern "C" Struct_020806d8* FindMenuLayoutWindowEntry_0207f0ac(MenuLayoutWindowEntryList_0207f0ac*, int);
extern "C" void* FindStringInList_02072a68(StringList_02072a68_2*, int);
#if defined(jpn)
extern "C" int func_020d2ff0(const char*);
#else
extern "C" int GetFontForFontSize_02042190(int);
extern "C" int GetTextWidth_020420e8(char* text, int font);
#endif

// USA: SetMenuLayoutTextX_020806d8
extern "C" ARM void SetMenuLayoutTextX_020806d8(Struct_020806d8_3* menuLayout, int windowId, int textId, int arg3, short arg4) {
    Struct_020806d8_2* textEntry = (Struct_020806d8_2*)FindMenuLayoutTextEntry_0207f6ac(&menuLayout->textEntries_4_, textId);
    if (textEntry == NULL) return;
    if (!arg3) {
        textEntry->x_6_ = arg4;
        return;
    }
    if (textEntry->entryType_12_ != 0) return;
    char* text = (char*)FindStringInList_02072a68(menuLayout->pStringList_0_, textEntry->stringId_e_);
    if (text == NULL) return;
#if defined(jpn)
    int characterCount = func_020d2ff0(text) >> 1;
    int textWidth = characterCount * textEntry->fontSize_13_0_;
#else
    int font = GetFontForFontSize_02042190(textEntry->fontSize_13_0_);
    int textWidth = GetTextWidth_020420e8(text, font);
#endif
    Struct_020806d8* windowEntry = FindMenuLayoutWindowEntry_0207f0ac(&menuLayout->windowEntries_c_, windowId);
    if (windowEntry == NULL) return;
    short windowWidth = windowEntry->width_e_ << 3;
    textEntry->x_6_ = windowWidth - textWidth - arg4;
}
