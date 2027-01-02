#include <globaldefs.h>
#include "Resource/StringList.h"

#if defined(jpn)
#define RG(u, j) (j)
#else
#define RG(u, j) (u)
#endif

struct Struct_0201099c_3;
extern "C" int AppendFrameTag_02041c08(char *buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendCursorTag_02041ea4(char *buffer, int entryIndex);
extern "C" int AppendMenuEntry_02041b70(char *buffer, int entryIndex, const char *text);
extern "C" int AppendText_02042058(char *buffer, const char *text);
extern "C" int AppendTitleTag_02041fac(char *buffer, int title, int lineY);
extern "C" void __clear(void *arg0, int arg1);

struct TextBuffer_ov002_0215b8c8 {
    char *pBuffer_0_;
};
extern "C" void AppendCenteredText_ov002_0215b8c8(struct TextBuffer_ov002_0215b8c8 *textBuffer, const char *text,
                                                                        int font);

// USA: BuildItemCommandWindowText_ov002_0215cd98
extern "C" ARM void BuildItemCommandWindowText_ov002_0215cd98(unsigned char *menu, char *buffer, int arg2) {
    if (buffer == NULL) return;

    short stringId   = 0x4b0;
    int cursorIndex = *(short *) (menu + RG(0x1bea, 0x1ab2));

    if (arg2) {
        AppendFrameTag_02041c08(buffer, cursorIndex, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(buffer, cursorIndex);

    const char *title =
        (const char *) ((int)((StringList*)((Struct_0201099c_3 *) (menu + RG(0x20, 0x8))))->GetString(stringId++));
#if defined(jpn)
    AppendTitleTag_02041fac(buffer, (int) title, 0x10);
#else
    char centeredTitle[0x80];
    __clear(centeredTitle, 0x80);
    struct TextBuffer_ov002_0215b8c8 textBuffer;
    textBuffer.pBuffer_0_ = centeredTitle;
    AppendCenteredText_ov002_0215b8c8(&textBuffer, title, 0);
    AppendTitleTag_02041fac(buffer, (int) centeredTitle, 0x10);
#endif

    for (int i = 0; i < 4; i++) {
        int text = ((int)((StringList*)((Struct_0201099c_3 *) (menu + RG(0x20, 0x8))))->GetString(stringId++));
        AppendMenuEntry_02041b70(buffer, i, (const char *) text);
        if (i != 3) {
            AppendText_02042058(buffer, *(char **) (menu + RG(0x1bdc, 0x1aa4)));
        }
    }
}
