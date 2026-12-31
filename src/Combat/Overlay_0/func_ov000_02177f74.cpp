#include <globaldefs.h>
#include "Resource/StringList.h"

#if defined(jpn)
#define REGION_OFFSET_0 0x1f00
#define REGION_OFFSET_1 0xa6
#else
#define REGION_OFFSET_0 0x1d00
#define REGION_OFFSET_1 0x6e
#endif

struct MenuCursor_0205c508;
struct Struct_0201099c_3;

extern "C" void GetMenuCursorPageRange_0205c508(struct MenuCursor_0205c508* cursor, int* outPageStartIndex, int* outPageEndIndex);
extern "C" int HasCursorFrame_ov000_0217542c(void* battleUI);
extern "C" int AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendCursorTag_02041ea4(char* buffer, int entryIndex);
extern "C" int GetWeaponTypeAtMenuRow_ov000_0218158c(void* battleUI, int weaponTypeRow);
extern "C" int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" int AppendText_02042058(char* buffer, const char* text);

// USA: BuildBattleWeaponTypeMenuText_ov000_02177f74
extern "C" ARM void BuildBattleWeaponTypeMenuText_ov000_02177f74(void* battleUI, char* buffer) {
    int pageStartIndex;
    int pageEndIndex;
    GetMenuCursorPageRange_0205c508((struct MenuCursor_0205c508*)((char*)battleUI + 0x1dc), &pageStartIndex, &pageEndIndex);
    signed char pageStart = pageStartIndex;
    signed char pageEnd = pageEndIndex;
    struct Struct_0201099c_3* stringList = (struct Struct_0201099c_3*)((char*)battleUI + 0xb8);
    int separatorText = ((int)((StringList*)(stringList))->GetString(0));
    signed char weaponTypeRow = *(signed char*)((char*)battleUI + REGION_OFFSET_0 + REGION_OFFSET_1);
    int entryIndex = 0;

    if (HasCursorFrame_ov000_0217542c(battleUI)) {
        AppendFrameTag_02041c08(buffer, weaponTypeRow - pageStart, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(buffer, weaponTypeRow - pageStart);

    for (signed char i = pageStart; i < pageEnd; i++) {
        short weaponType = GetWeaponTypeAtMenuRow_ov000_0218158c(battleUI, i);
        short weaponTypeStringIndex = weaponType + 7;
        int weaponTypeText = ((int)((StringList*)(stringList))->GetString(weaponTypeStringIndex));
        AppendMenuEntry_02041b70(buffer, entryIndex, (const char*)weaponTypeText);
        if (i != pageEnd - 1) {
            AppendText_02042058(buffer, (const char*)separatorText);
        }
        entryIndex++;
    }
}
