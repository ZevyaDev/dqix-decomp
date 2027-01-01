#include <globaldefs.h>

struct MenuLayout_0207fd88;
extern "C" void CopyMenuLayoutBGScreenDataToVRAM_0207fd88(struct MenuLayout_0207fd88* menuLayout);

// USA: CopyMemberInfoPanelToVRAM_ov003_0216757c
extern "C" ARM void CopyMemberInfoPanelToVRAM_ov003_0216757c(char* memberInfoPanel) {
#if defined(jpn)
    enum { Enum_ov003_0216757c_116 = 0x44 };
#else
    enum { Enum_ov003_0216757c_116 = 0x74 };
#endif
	if (*(unsigned char*)(memberInfoPanel + Enum_ov003_0216757c_116) != 0) {
		struct MenuLayout_0207fd88* menuLayout = *(struct MenuLayout_0207fd88**)(memberInfoPanel + 0x10);
		if (menuLayout != 0) CopyMenuLayoutBGScreenDataToVRAM_0207fd88(menuLayout);
	}
}
