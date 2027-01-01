#include <globaldefs.h>

extern "C" int AppendText_02042058(char* buffer, const char* text);

struct Struct_ov023_021e802c { char unknown_0_[0x5d8]; char* pText_5d8_; char unknown_5dc_[0x5fc - 0x5dc]; char* pProfileText_5fc_; };

#if defined(jpn)
#include "std_library_functions.h"
extern "C" void AppendYPositionTag_02041a5c(char*, int);
struct StringList_02072a68_2;
extern "C" char* FindStringInList_02072a68(StringList_02072a68_2*, int);
extern "C" int AppendPositionTag_02041a90(char*, int, int);
#endif

// USA: AppendPlayerInfoPanelProfileText_ov023_021e8cc0
extern "C" ARM void AppendPlayerInfoPanelProfileText_ov023_021e8cc0(struct Struct_ov023_021e802c* panel) {
#if defined(jpn)
    char* text;
    char* profileText = panel->pProfileText_5fc_;
    if (profileText == 0) return;
    text = panel->pText_5d8_;
    AppendYPositionTag_02041a5c(text, 8);
    text += strlen(text);
    for (int i = 1; i <= 2; ++i) {
        char* mark = strstr(profileText, FindStringInList_02072a68(*(StringList_02072a68_2**)((char*)panel + 0x5f4), 0));
        if (!mark) continue;
        int length = mark - profileText;
        memcpy(text, profileText, length);
        text += length;
        profileText += length + 2;
        AppendPositionTag_02041a90(text, 1, i * 0x13 + 8);
        text += strlen(text);
    }
    memcpy(text, profileText, strlen(profileText));
#else
	if (panel->pProfileText_5fc_ == 0) return;
	AppendText_02042058(panel->pText_5d8_, panel->pProfileText_5fc_);
#endif
}
