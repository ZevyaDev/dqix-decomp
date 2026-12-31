#include <globaldefs.h>
#include "Resource/StringList.h"

struct Struct_0201099c_3;
extern "C" int AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendCursorTag_02041ea4(char* buffer, int entryIndex);
extern "C" int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" int AppendText_02042058(char* buffer, const char* text);

extern char gMenuEntrySeparatorText_ov003_0217fe7f;

// USA: BuildChurchYesNoText_ov003_0215be70
extern "C" ARM void BuildChurchYesNoText_ov003_0215be70(char* church, char* buffer, int hasFrame) {
	int i;
	struct Struct_0201099c_3* stringList;
	signed char cursorIndex;

	if (buffer == NULL) return;

	cursorIndex = *(signed char*)(church + 0x586);
	if (hasFrame) {
		AppendFrameTag_02041c08(buffer, cursorIndex, 8, 5, 5, 5);
	}
	AppendCursorTag_02041ea4(buffer, cursorIndex);

	stringList = (struct Struct_0201099c_3*)(church + 0x64);
	for (i = 0; i < 2; i++) {
		int optionName = ((int)((StringList*)(stringList))->GetString((short)(i + 0x14)));
		AppendMenuEntry_02041b70(buffer, i, (const char*)optionName);
		if (i != 1) {
			AppendText_02042058(buffer, &gMenuEntrySeparatorText_ov003_0217fe7f);
		}
	}
}
