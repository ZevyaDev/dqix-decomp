#if defined(jpn)
enum {Enum_ov023_021da100_3460=0xd48, Enum_ov023_021da100_48=0x38, Enum_ov023_021da100_224=0xc0};
#else
enum {Enum_ov023_021da100_3460=0xd84, Enum_ov023_021da100_48=0x30, Enum_ov023_021da100_224=0xe0};
#endif
#include <globaldefs.h>
#include "Resource/StringList.h"

struct Struct_0201099c_3;
extern "C" int AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendCursorTag_02041ea4(char* buffer, int entryIndex);
extern "C" int AppendFilledRectTag_02041bac(char* buffer, int colorIndex, int x, int y, int width, int height);
extern "C" int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" int AppendText_02042058(char* buffer, const char* text);

// USA: BuildCompanionCreationConfirmationText_ov023_021da100
extern "C" ARM void BuildCompanionCreationConfirmationText_ov023_021da100(char* menu, char* textBuffer, int hasFrame) {
    if (textBuffer == NULL) return;

    signed char choiceIndex = *(signed char*)(menu + Enum_ov023_021da100_3460);
    if (hasFrame) {
        AppendFrameTag_02041c08(textBuffer, choiceIndex, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(textBuffer, choiceIndex);

    AppendFilledRectTag_02041bac(textBuffer, 0, 0, 0, Enum_ov023_021da100_48, 0x28);

    struct Struct_0201099c_3* stringList = (struct Struct_0201099c_3*)(menu + Enum_ov023_021da100_224);
    for (int i = 0; i < 2; i++) {
        int entryText = ((int)((StringList*)(stringList))->GetString((short)(i + 0x465a)));
        AppendMenuEntry_02041b70(textBuffer, i, (const char*)entryText);
        if (i != 1) {
            int separator = ((int)((StringList*)(stringList))->GetString(0x4273));
            AppendText_02042058(textBuffer, (const char*)separator);
        }
    }
}
