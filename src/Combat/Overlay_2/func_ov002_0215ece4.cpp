#include <globaldefs.h>

extern "C" int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" int AppendText_02042058(char* buffer, const char* text);
extern "C" void SetMenuWindowPageNumber_ov002_0215b918(unsigned char* menu, int windowId, int page, int pageCount);

// USA: AppendActionListEntries_ov002_0215ece4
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
            void* actionData = *(void**)(menuBytes + (i << 2) + 0x2000 + 0x4a0);
            if (actionData != 0) {
                const char* actionName = *(const char**)actionData;
                AppendMenuEntry_02041b70(buffer, entryIndex, actionName);
                if (i != lastIndex) {
                    AppendText_02042058(buffer, *(char**)(var1 + 0xbdc));
                }
                entryIndex++;
            }
        }
    }

    unsigned char actionCount = *(unsigned char*)(menuBytes + 0x2000 + 0x520);
    if (actionCount == 0) {
        SetMenuWindowPageNumber_ov002_0215b918((unsigned char*)menuBytes, 0x11, 0, 0);
        return;
    }
    SetMenuWindowPageNumber_ov002_0215b918((unsigned char*)menuBytes, 0x11, pageStartIndex / 8, (actionCount + 7) / 8);
}
