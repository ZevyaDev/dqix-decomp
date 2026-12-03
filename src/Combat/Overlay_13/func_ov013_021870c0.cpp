#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov013_021870c0_105 = 0x55 };
#define func_ov013_021878b0 func_ov013_021888c0
#else
enum { Enum_ov013_021870c0_105 = 0x69 };
#endif

extern "C" void func_ov013_021878b0(void* arg0);
extern "C" void DrawSkillEntriesPanelSkillIcons_ov013_02187784(void* panel);

// USA: UpdateSkillEntriesPanel_ov013_021870c0
extern "C" ARM void UpdateSkillEntriesPanel_ov013_021870c0(void* panel) {
	unsigned char* panelBytes = (unsigned char*)panel;
	if (panelBytes[Enum_ov013_021870c0_105] & 1) {
		func_ov013_021878b0(panel);
	}
#if !defined(jpn)
	if (panelBytes[0x64] == 1) {
		DrawSkillEntriesPanelSkillIcons_ov013_02187784(panel);
	}
#endif
}
