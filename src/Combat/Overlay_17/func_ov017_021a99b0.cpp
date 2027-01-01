#include <globaldefs.h>

struct Struct_ov017_021a4368 { unsigned char unknown_0_[0x20]; void* pBattleRecordsDialog_20_; };

extern "C" void CopyBattleRecordsDialogToVRAM_ov008_0218946c(char*);

// USA: CopyBattleRecordsDialogTaskToVRAM_ov017_021a99b0
extern "C" ARM void CopyBattleRecordsDialogTaskToVRAM_ov017_021a99b0(Struct_ov017_021a4368* task) {
	void* battleRecordsDialog = task->pBattleRecordsDialog_20_;
	if (battleRecordsDialog) CopyBattleRecordsDialogToVRAM_ov008_0218946c((char*)battleRecordsDialog);
}
