#include <globaldefs.h>

struct MenuLayoutWindowEntryList_0207f0ac;

struct MenuLayoutWindowEntry_020807c4 {
    char unknown_0_[0xa];
    short tileX_a_;
    short tileY_c_;
};

extern "C" struct MenuLayoutWindowEntry_020807c4* FindMenuLayoutWindowEntry_0207f0ac(struct MenuLayoutWindowEntryList_0207f0ac* windowEntries, int windowId);

// USA: GetMenuLayoutWindowPosition_020807c4
extern "C" ARM void GetMenuLayoutWindowPosition_020807c4(void* menuLayout, int windowId, short* outX, short* outY) {
    struct MenuLayoutWindowEntry_020807c4* windowEntry = FindMenuLayoutWindowEntry_0207f0ac((struct MenuLayoutWindowEntryList_0207f0ac*)((char*)menuLayout + 0xc), windowId);
    if (windowEntry != NULL) {
        *outX = windowEntry->tileX_a_ << 3;
        *outY = windowEntry->tileY_c_ << 3;
    }
}
