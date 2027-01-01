#include "Combat/TryApplyElemFields.h"
#include <globaldefs.h>
#include "Resource/StringList.h"
#if defined(jpn)
enum { Enum_ov003_0216dc58_4800 = 0x1150 };
enum { Enum_ov003_0216dc58_4900 = 0x11b4 };
#else
enum { Enum_ov003_0216dc58_4800 = 0x12c0 };
enum { Enum_ov003_0216dc58_4900 = 0x1324 };
#endif

extern "C" void __clear(void* arg0, int arg1);

struct Struct_0205c570;
extern "C" int GetCursorIndex_0205d794(struct Struct_0205c570* windowManager);

extern "C" int AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);

struct Struct_0201099c_3;

extern "C" int AppendText_02042058(char* buffer, const char* text);

struct TextWindowManager_0205d5d0;
#if defined(jpn)
#endif
// USA: RebuildInnReceptionMenuText_ov003_0216dc58
extern "C" ARM void RebuildInnReceptionMenuText_ov003_0216dc58(char* reception) {
	char menuText[0x100];
	char var1[0x40];
	int entriesText;
	__clear(menuText, 0x100);
	__clear(var1, 0x40);
	if (*(int*)(reception + 0x10) == 2) {
		int cursorIndex = GetCursorIndex_0205d794(*(struct Struct_0205c570**)(reception + Enum_ov003_0216dc58_4800));
		AppendFrameTag_02041c08(menuText, cursorIndex, 8, 5, 5, 5);
	}
	entriesText = ((int)((StringList*)((struct Struct_0201099c_3*)(reception + Enum_ov003_0216dc58_4900)))->GetString(0x5c));
	AppendText_02042058(menuText, (const char*)entriesText);
#if defined(jpn)
	SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)(*(void**)(reception + Enum_ov003_0216dc58_4800)), 0, (int)menuText, 1);
#else
	SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)(*(void**)(reception + Enum_ov003_0216dc58_4800)), 0, (int)menuText, 1, 0);
#endif
}
