#include "GameState/GameState.h"
#include <globaldefs.h>
#include "Resource/StringList.h"

#if defined(jpn)
#define RG(u, j) (j)
extern "C" int func_02042638(char *arg0, int arg1, int arg2);
#define func_02041fac func_02042638
#else
#define RG(u, j) (u)
#endif

struct Struct_0201099c_3;
extern "C" int AppendFrameTag_02041c08(char *buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendCursorTag_02041ea4(char *buffer, int entryIndex);
extern "C" int func_02041fac(char *arg0, int arg1, int arg2);
extern "C" int AppendTextColorTag_02041e70(char *buffer, int colorIndex);
extern "C" int AppendMenuEntry_02041b70(char *buffer, int entryIndex, const char *text);
extern "C" int AppendText_02042058(char *buffer, const char *text);
extern "C" int func_ov002_02159774(void *arg0, int arg1, int arg2, int arg3, int arg4);

// USA: BuildTargetListWindowText_ov002_0215d0e8
extern "C" ARM void BuildTargetListWindowText_ov002_0215d0e8(unsigned char *arg0, char *buffer, int hasFrame) {
    if (buffer == NULL) return;

    int cursorIndex = *(short *) (arg0 + RG(0x1bec, 0x1ab4));
    GameState::GetInstance();

    if (hasFrame) {
        AppendFrameTag_02041c08(buffer, cursorIndex, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(buffer, cursorIndex);

    int title = ((int)((StringList*)((struct Struct_0201099c_3 *) (arg0 + RG(0x20, 0x8))))->GetString(0x514));
    func_02041fac(buffer, title, 0x10);

    int var2          = *(arg0 + RG(0x1c6d, 0x1b31));
    unsigned char *memberList = arg0 + RG(0x1c68, 0x1b2c);
    if (*(arg0 + RG(0x1c84, 0x1b48)) == 7) {
        var2 = *(arg0 + RG(0x1c73, 0x1b37));
        memberList   = arg0 + RG(0x1c6e, 0x1b32);
    }

    for (int i = 0; i < var2; i++) {
        unsigned char memberIndex = memberList[i];
        int color          = func_ov002_02159774(arg0, memberIndex, 1, 1, 1);
        AppendTextColorTag_02041e70(buffer, color);
        AppendMenuEntry_02041b70(buffer, i, (const char *) (arg0 + RG(0x1ab0, 0x1a08) + memberIndex * RG(0x3c, 0x18)));
        AppendTextColorTag_02041e70(buffer, 0xf);
        if (i != var2 - 1) {
            AppendText_02042058(buffer, *(const char **) (arg0 + RG(0x1000 + 0xbdc, 0x1000 + 0xaa4)));
        }
    }
}
