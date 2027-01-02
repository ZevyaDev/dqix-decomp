#include "GameState/GameState.h"
#include <globaldefs.h>
#include "Resource/StringList.h"

#if defined(jpn)
struct Struct_0201099c_3;

extern "C" int AppendFrameTag_02041c08(char *buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendCursorTag_02041ea4(char *buffer, int entryIndex);
extern "C" void AppendPositionTag_02041a90(char *buffer, int x, int y);
extern "C" int AppendText_02042058(char *buffer, const char *text);
extern "C" int AppendTitleTag_02041fac(char *buffer, const char *title, int lineY);
extern "C" int AppendYOffsetTag_02041b00(char *buffer, int yOffset);
extern "C" int AppendTextColorTag_02041e70(char *buffer, int colorIndex);
extern "C" int AppendMenuEntry_02041b70(char *buffer, int entryIndex, const char *text);
extern "C" int AppendXPositionTag_02041a28(char *buffer, int x);
extern "C" int AppendXOffsetTag_02041acc(char *arg0, int arg1);
extern "C" int AppendFilledRectTag_02041bac(char *buffer, int colorIndex, int x, int y, int width, int height);
extern "C" int AppendHorizontalLineTag_02041cc0(char *arg0, int arg1);
extern "C" void *__clear(void *arg0, int arg1);

// JPN: BuildVolumeSettingsWindowText_ov002_02160ce8
extern "C" ARM void BuildVolumeSettingsWindowText_ov002_02160ce8(unsigned char *menu, char *buffer, int arg2) {
    unsigned char *volumeLevels[3];
    short labelStringId;
    int rowEntryIndex;
    unsigned char row;
    int cursorIndex;
    short levelStringId;
    unsigned char levelIndex;
    int levelEntryIndex;
    if (buffer == NULL) return;
    GameState::GetInstance();
    cursorIndex = *(short *) (menu + 0x1a00 + 0xd6);
    rowEntryIndex = 0;
    levelEntryIndex = 3;
    __clear(volumeLevels, 0xc);
    volumeLevels[0] = menu + 0x1af4;
    volumeLevels[1] = menu + 0x1af5;
    if (arg2) {
        AppendFrameTag_02041c08(buffer, cursorIndex, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(buffer, cursorIndex);
    AppendPositionTag_02041a90(buffer, 0x4b, 4);
    AppendText_02042058(buffer, ((char*)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString(0xfa6)));
    AppendTitleTag_02041fac(buffer, ((char*)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString(5)), 0x10);
    labelStringId = 0x11f8;
    for (row = 0; row < 3; row++) {
        if (row == 2) {
            AppendYOffsetTag_02041b00(buffer, 7);
        }
        AppendTextColorTag_02041e70(buffer, 0xf);
        AppendMenuEntry_02041b70(buffer, rowEntryIndex, ((char*)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString(labelStringId++)));
        if (row != 2) {
            AppendXPositionTag_02041a28(buffer, 0x52);
            levelStringId = 0x11fb;
            AppendTextColorTag_02041e70(buffer, 3);
            AppendText_02042058(buffer, ((char*)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString(levelStringId++)));
            AppendXOffsetTag_02041acc(buffer, 0xc);
            for (levelIndex = 0; levelIndex < 5; levelIndex++) {
                int levelColor = 0xf;
                if (levelIndex + 1 == *volumeLevels[row]) {
                    AppendTextColorTag_02041e70(buffer, levelColor);
                    AppendText_02042058(buffer, ((char*)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString(0x1202)));
                    levelColor = 5;
                }
                AppendTextColorTag_02041e70(buffer, levelColor);
                AppendMenuEntry_02041b70(buffer, levelEntryIndex, ((char*)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString(levelStringId++)));
                levelEntryIndex++;
                AppendXOffsetTag_02041acc(buffer, 0xc);
            }
            AppendTextColorTag_02041e70(buffer, 3);
            AppendText_02042058(buffer, ((char*)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString(levelStringId)));
        }
        if (row != 2) {
            AppendText_02042058(buffer, *(char **) (menu + 0x1000 + 0xaa4));
        }
        rowEntryIndex++;
    }
    AppendFilledRectTag_02041bac(buffer, 0xf, 0x48, 0x10, 1, 0x24);
    AppendHorizontalLineTag_02041cc0(buffer, 0x34);
}
#endif
