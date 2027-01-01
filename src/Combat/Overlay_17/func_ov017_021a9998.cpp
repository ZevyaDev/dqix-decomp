#include <globaldefs.h>

struct Struct_ov017_021a3b40 { unsigned char unknown_0_[0x20]; void* pBattleRecordsDialog_20_; };

extern "C" void DrawBattleRecordsDialog2D_ov008_02189404(void*);

// USA: DrawBattleRecordsDialogTask2D_ov017_021a9998
extern "C" ARM void DrawBattleRecordsDialogTask2D_ov017_021a9998(Struct_ov017_021a3b40* task) {
	void* battleRecordsDialog = task->pBattleRecordsDialog_20_;
	if (battleRecordsDialog) DrawBattleRecordsDialog2D_ov008_02189404(battleRecordsDialog);
}
