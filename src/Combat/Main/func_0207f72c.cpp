#include <globaldefs.h>

struct MenuLayoutTextEntryList_0207f524 {
    void* pEntries_0_;
    short count_4_;
};

struct Struct_0207f72c;

union Struct_0207f72c_2 {
    short textId_0_;
    struct Struct_0207f72c* pEntry_0_;
};

struct Struct_0207f72c {
    char unknown_0_[0x18];
    union Struct_0207f72c_2 neighborLinks_18_[4];
};

extern "C" void* GetMenuLayoutTextEntryByIndex_0207f700(unsigned char* textEntries, short index);
extern "C" struct Struct_0207f72c* FindMenuLayoutTextEntry_0207f6ac(struct MenuLayoutTextEntryList_0207f524* textEntries, int textId);

// USA: ResolveMenuLayoutTextEntryLinks_0207f72c
extern "C" ARM void ResolveMenuLayoutTextEntryLinks_0207f72c(struct MenuLayoutTextEntryList_0207f524* textEntries) {
    short count = textEntries->count_4_;
    short i;
    for (i = 0; i < count; i++) {
        struct Struct_0207f72c* textEntry = (struct Struct_0207f72c*)GetMenuLayoutTextEntryByIndex_0207f700((unsigned char*)textEntries, i);
        if (textEntry != NULL) {
            textEntry->neighborLinks_18_[0].pEntry_0_ = FindMenuLayoutTextEntry_0207f6ac(textEntries, textEntry->neighborLinks_18_[0].textId_0_);
            textEntry->neighborLinks_18_[1].pEntry_0_ = FindMenuLayoutTextEntry_0207f6ac(textEntries, textEntry->neighborLinks_18_[1].textId_0_);
            textEntry->neighborLinks_18_[2].pEntry_0_ = FindMenuLayoutTextEntry_0207f6ac(textEntries, textEntry->neighborLinks_18_[2].textId_0_);
            textEntry->neighborLinks_18_[3].pEntry_0_ = FindMenuLayoutTextEntry_0207f6ac(textEntries, textEntry->neighborLinks_18_[3].textId_0_);
        }
    }
}
