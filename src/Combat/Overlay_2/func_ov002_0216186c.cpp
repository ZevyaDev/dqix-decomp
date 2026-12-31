#include <globaldefs.h>
#include "Resource/GameStrings.h"
#include "Resource/StringList.h"

struct Struct_0201099c_3;
extern "C" int AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendCursorTag_02041ea4(char* buffer, int entryIndex);
extern "C" int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" int AppendText_02042058(char* buffer, const char* text);
extern "C" int func_02041fac(char* arg0, int arg1, int arg2);

// USA: BuildItemHandoverWindowText_ov002_0216186c
#if defined(jpn)
extern "C" int func_02042638(char* arg0, int arg1, int arg2);
extern const char data_ov002_0216da9a[];
extern const char data_ov002_0216daa3[];
extern const char data_ov002_0216daa8[];

extern "C" ARM void BuildItemHandoverWindowText_ov002_0216186c(char* menu, char* buffer, int hasFrame) {
    if (buffer == NULL) {
        return;
    }

    int cursorIndex = *(short*)(menu + 0x1adc);
    if (hasFrame) {
        AppendFrameTag_02041c08(buffer, cursorIndex, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(buffer, cursorIndex);

    func_02042638(buffer, (int)data_ov002_0216da9a, 0x10);

    AppendMenuEntry_02041b70(buffer, 0, data_ov002_0216daa3);

    void* separatorText = *(void**)(menu + 0x1aa4);
    AppendText_02042058(buffer, (const char*)separatorText);

    AppendMenuEntry_02041b70(buffer, 1, data_ov002_0216daa8);
}
#else
extern "C" ARM void BuildItemHandoverWindowText_ov002_0216186c(char* menu, char* buffer, int hasFrame) {
    if (buffer == NULL) {
        return;
    }

    int cursorIndex = *(short*)(menu + 0x1c00 + 0x14);
    if (hasFrame) {
        AppendFrameTag_02041c08(buffer, cursorIndex, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(buffer, cursorIndex);

    int title = ((int)((StringList*)((struct Struct_0201099c_3*)(menu + 0x20)))->GetString(0x23f0));
    func_02041fac(buffer, title, 0x10);

    AppendMenuEntry_02041b70(buffer, 0, (const char*)((int)GetGameString((eGameString)(0x1b))));

    void* separatorText = *(void**)(menu + 0x1000 + 0xbdc);
    AppendText_02042058(buffer, (const char*)separatorText);

    AppendMenuEntry_02041b70(buffer, 1, (const char*)((int)GetGameString((eGameString)(0x1c))));
}
#endif
