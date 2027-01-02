#include <globaldefs.h>
#include "Resource/StringList.h"

#if defined(jpn)
extern "C" int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" int AppendText_02042058(char* buffer, const char* text);
extern "C" int AppendPositionTag_02041a90(char* buffer, int x, int y);
extern "C" void* GetMessageWindow_020421a0(void);
extern "C" void SetMessageNumber_020465c0(void* window, int index, int number);
extern "C" void SetMessageNumberAlignment_020465d8(void* window, int index, unsigned char alignment);
extern "C" void SetMessageNumberWidth_020465f0(void* window, int index, unsigned char width);
extern "C" void func_020474a8(void* arg0, int arg1, const char* arg2, char* arg3);

// JPN: AppendActionListEntries_ov002_0215ece4
extern "C" ARM void AppendActionListEntries_ov002_0215ece4(void* menu, char* buffer, int memberIndex, int pageStartIndex, int pageEndIndex) {
    char* menuBytes = (char*)menu;
    char* var1;
    int lastIndex;
    int entryIndex = 0;
    int isPartyMember = (memberIndex >= 0) && (memberIndex <= 3);

    if (isPartyMember) {
        int i;
        lastIndex = pageEndIndex - 1;
        var1 = menuBytes + 0x1000;
        for (i = pageStartIndex; i < pageEndIndex; i++) {
            void* actionData = *(void**)(menuBytes + (i << 2) + 0x2000 + 0x2d0);
            if (actionData != 0) {
                const char* actionName = *(const char**)actionData;
                AppendMenuEntry_02041b70(buffer, entryIndex, actionName);
                if (i != lastIndex) {
                    AppendText_02042058(buffer, *(char**)(var1 + 0xaa4));
                }
                entryIndex++;
            }
        }
    }

    int var9 = *(unsigned char*)(menuBytes + 0x2000 + 0x350);
    if (var9 != 0) {
        var9 = (var9 + 7) / 8;
        void* var10 = GetMessageWindow_020421a0();
        SetMessageNumber_020465c0(var10, 0, pageStartIndex / 8 + 1);
        SetMessageNumber_020465c0(var10, 1, var9);
        SetMessageNumberWidth_020465f0(var10, 0, 1);
        SetMessageNumberWidth_020465f0(var10, 1, 1);
        SetMessageNumberAlignment_020465d8(var10, 0, 1);
        SetMessageNumberAlignment_020465d8(var10, 1, 0);
        AppendPositionTag_02041a90(buffer, 0x20, 0x74);
        char var11[0x40] = {};
        func_020474a8(var10, 8, ((StringList*)(menuBytes + 8))->GetString(9), var11);
        AppendText_02042058(buffer, var11);
    }
}
#endif
