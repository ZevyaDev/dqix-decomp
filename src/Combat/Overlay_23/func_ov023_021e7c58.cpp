#include <globaldefs.h>

class Struct_ov012_0218adac { public: virtual void inline_ov012_0218adac(); };
typedef void (Struct_ov012_0218adac::*Type_ov012_0218adac)();

struct Struct_ov023_021fd7b4 { Type_ov012_0218adac methods_0_[3]; };
extern const Struct_ov023_021fd7b4 gPlayerInfoPanelPageRefreshMethods_ov023_021fd7b4;

// USA: RefreshPlayerInfoPanelPage_ov023_021e7c58
extern "C" ARM void RefreshPlayerInfoPanelPage_ov023_021e7c58(Struct_ov012_0218adac *panel, unsigned int page, int memberIndex) {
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
	Struct_ov023_021fd7b4 pageRefreshMethods = gPlayerInfoPanelPageRefreshMethods_ov023_021fd7b4;
	(panel->*pageRefreshMethods.methods_0_[page])();
}
