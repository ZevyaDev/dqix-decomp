#include <globaldefs.h>

class Struct_ov002_021650d4 { public: virtual void inline_ov002_021650d4(); };
typedef void (Struct_ov002_021650d4::*Type_ov002_021650d4)();

struct Struct_ov023_021fd79c { Type_ov002_021650d4 methods_0_[3]; };
extern const Struct_ov023_021fd79c gPlayerInfoPanelPageOpenMethods_ov023_021fd79c;

// USA: OpenPlayerInfoPanelPage_ov023_021e7bc4
extern "C" ARM void OpenPlayerInfoPanelPage_ov023_021e7bc4(Struct_ov002_021650d4 *panel, unsigned int page, int memberIndex) {
	char *panelBytes = (char*)panel;
	if (*(int*)(panelBytes + 0x5d4) == 0) return;
	if (*(int*)(panelBytes + 0x5dc) == 0) return;

	int isMemberIndexValid;
	if (memberIndex < 0) goto zero;
	if (memberIndex <= 3) {
		isMemberIndexValid = 1;
		goto check;
	}
zero:
	isMemberIndexValid = 0;
check:
	if (isMemberIndexValid == 0) return;

	*(int*)(panelBytes + 0x5f0) = memberIndex;
	Struct_ov023_021fd79c pageOpenMethods = gPlayerInfoPanelPageOpenMethods_ov023_021fd79c;
	(panel->*pageOpenMethods.methods_0_[page])();
}
