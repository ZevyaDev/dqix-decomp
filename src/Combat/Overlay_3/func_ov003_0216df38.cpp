#include <globaldefs.h>
#include "Resource/StringList.h"

extern "C" void* __clear(void* arg0, int arg1);

struct Struct_0201099c_3;

extern "C" int GetTextWidth_020420e8(void* text, int font);
extern "C" int sprintf(char* buffer, const char* format, ...);
extern "C" int AppendText_02042058(char* buffer, const char* text);

extern const char gFirstEntryTagFormat_ov003_02180208;
extern const char gSecondEntryTagFormat_ov003_02180215;

// USA: BuildGuestMenuText_ov003_0216df38
extern "C" ARM short BuildGuestMenuText_ov003_0216df38(char* menuText, struct Struct_0201099c_3* stringList, int isInRoyalSuite) {
    char entryText[0x80];
    __clear(entryText, 0x80);

    int textWidth;
    int firstEntryStringId = 5;
    int firstEntryText, secondEntryText;
    if (isInRoyalSuite) firstEntryStringId = 6;
    firstEntryText = ((int)((StringList*)(stringList))->GetString(firstEntryStringId));
    secondEntryText = ((int)((StringList*)(stringList))->GetString(7));

    textWidth = GetTextWidth_020420e8((void*)firstEntryText, 0);
    int secondEntryWidth = GetTextWidth_020420e8((void*)secondEntryText, 0);
    if (textWidth < secondEntryWidth) textWidth = secondEntryWidth;

    sprintf(entryText, &gFirstEntryTagFormat_ov003_02180208, firstEntryText);
    AppendText_02042058(menuText, entryText);

    sprintf(entryText, &gSecondEntryTagFormat_ov003_02180215, secondEntryText);
    AppendText_02042058(menuText, entryText);

    int thirdEntryText = ((int)((StringList*)(stringList))->GetString(0xe));
    sprintf(entryText, (const char*)thirdEntryText);
    AppendText_02042058(menuText, entryText);

    int pixelWidth = (textWidth + 0x1b) & ~7;
    int tileWidth = pixelWidth >> 3;
    return (short)(tileWidth + (tileWidth & 1));
}
