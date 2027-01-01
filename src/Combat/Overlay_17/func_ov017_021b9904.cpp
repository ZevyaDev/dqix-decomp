#include <globaldefs.h>

extern "C" void DrawBattleRecords2D_ov008_02184878(void* battleRecords);
extern "C" void func_0208be8c(void);

typedef void (*Type_ov017_021b9904)(void*);

// USA: DrawTalkTask2D_ov017_021b9904
extern "C" ARM void DrawTalkTask2D_ov017_021b9904(char* talkTask) {
	void* battleRecords = *(void**)(talkTask + 0x118);
	if (battleRecords != NULL) DrawBattleRecords2D_ov008_02184878(battleRecords);
	((Type_ov017_021b9904)func_0208be8c)(talkTask + 0x30);
}
