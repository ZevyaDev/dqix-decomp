#include <globaldefs.h>
#include "Resource/GameStrings.h"

#if defined(jpn)
#define func_0206dfb0 func_0206f104
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


extern "C" void* func_0205ec34(void* arg0);
extern "C" int GetTextWidth_020420e8(int text, int font);
extern "C" int func_0206dfb0(int flagManager, unsigned char* flags, int flagIndex);
extern "C" int AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendCursorTag_02041ea4(char* buffer, int entryIndex);
extern "C" int AppendTextColorTag_02041e70(char* buffer, int colorIndex);
extern "C" int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" int AppendText_02042058(char* buffer, const char* text);
extern "C" int AppendXPositionTag_02041a28(char* buffer, int x);

extern short gMainMenuEntryStringIds_ov002_0216ca04[];
extern int gMainMenuEntryOrder_ov002_0216ca58[];
extern char gNewlineText_ov002_0216d26e;

#if defined(jpn)
extern int gMainMenuEntryOrder_ov002_jpn_0216d09c[];
extern const char* data_ov002_0216d600[];
extern char data_ov002_0216d92a;

extern "C" ARM void BuildMainMenuWindowText_ov002_0215c178(void* menu, char* buffer, int hasFrame) {
    if (buffer == NULL) return;
    char* cursorBase = (char*)menu + 0x1a00;
    short cursorIndex = *(short*)(cursorBase + 0xa8);
    void* flagManager = func_0205ec34(cursorBase);
    int var3 = func_0206dfb0((int)(long)flagManager, (unsigned char*)flagManager + 0x8c, 4506) != 0;
    if (hasFrame != 0) {
        AppendFrameTag_02041c08(buffer, cursorIndex, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(buffer, cursorIndex);
    for (int i = 0; i < 6; i++) {
        if (i == 3 && var3 == 0) {
            AppendTextColorTag_02041e70(buffer, 3);
        }
        int entryIndex = gMainMenuEntryOrder_ov002_jpn_0216d09c[i];
        AppendMenuEntry_02041b70(buffer, entryIndex, data_ov002_0216d600[entryIndex]);
        if (i == 1 || i == 3) {
            AppendText_02042058(buffer, &data_ov002_0216d92a);
        } else {
            AppendXPositionTag_02041a28(buffer, 0x3e);
        }
        if (i == 3 && var3 == 0) {
            AppendTextColorTag_02041e70(buffer, 15);
        }
    }
}
#else
// USA: BuildMainMenuWindowText_ov002_0215c178
extern "C" ARM void BuildMainMenuWindowText_ov002_0215c178(void* menu, char* buffer, int hasFrame) {
    if (buffer == NULL) return;
    char* cursorBase = (char*)menu + 0x1b00;
    short cursorIndex = *(short*)(cursorBase + 0xe0);
    void* flagManager = func_0205ec34(cursorBase);
    int var9 = func_0206dfb0((int)(long)flagManager, (unsigned char*)flagManager + 0x8c, 4506) != 0;
    int maxTextWidth = 0;
    for (int i = 0; i < 3; i++) {
        int textWidth = GetTextWidth_020420e8(((int)GetGameString((eGameString)(gMainMenuEntryStringIds_ov002_0216ca04[i]))), 0);
        if (maxTextWidth < textWidth) maxTextWidth = textWidth;
    }
    if (hasFrame != 0) {
        AppendFrameTag_02041c08(buffer, cursorIndex, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(buffer, cursorIndex);
    for (int i = 0; i < 6; i++) {
        if (i == 3 && var9 == 0) {
            AppendTextColorTag_02041e70(buffer, 3);
        }
        int entryIndex = gMainMenuEntryOrder_ov002_0216ca58[i];
        int text = ((int)GetGameString((eGameString)(gMainMenuEntryStringIds_ov002_0216ca04[entryIndex])));
        AppendMenuEntry_02041b70(buffer, entryIndex, (const char*)(long)text);
        if (i == 1 || i == 3) {
            AppendText_02042058(buffer, &gNewlineText_ov002_0216d26e);
        } else {
            AppendXPositionTag_02041a28(buffer, maxTextWidth + 0x20);
        }
        if (i == 3 && var9 == 0) {
            AppendTextColorTag_02041e70(buffer, 15);
        }
    }
}
#endif
