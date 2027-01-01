#if defined(jpn)
#define R(j,u) (j)
#define data_ov014_021896d4 data_ov014_0218a4e4
#define data_ov014_0218981c data_ov014_0218a5fc
#define data_ov015_02193d20 data_ov015_02194850
#define data_ov015_02193fe0 data_ov015_02194b20
#define func_ov008_0218aee4 func_ov008_0218bb50
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" void UpdateTextWindowManager_0205d0e0(void* windowManager);
extern "C" void UpdateBattleRecordsDialogLoad_ov008_021895a8(void* battleRecordsDialog);
extern "C" void UpdateBattleRecordsDialog_ov008_02189c70(void* battleRecordsDialog);
extern "C" void OpenBattleRecordsDialogView_ov008_0218af80(void* battleRecordsDialog);
extern "C" void UpdateBattleRecords_ov008_02184754(void* battleRecords);
extern "C" void CloseBattleRecordsDialogView_ov008_0218b084(void* battleRecordsDialog);

struct Struct_ov008_0218936c {
    char unknown_0_[R(0xe95, 0xe99)];
    signed char state_e99_;
    signed char step_e9a_;
    signed char viewState_e9b_;
    char unknown_e9c_[R(0xeb0 - 0xe98, 0xeb8 - 0xe9c)];
    unsigned char isFinished_eb8_;
};

// USA: UpdateBattleRecordsDialogAndView_ov008_0218936c
extern "C" ARM unsigned char UpdateBattleRecordsDialogAndView_ov008_0218936c(Struct_ov008_0218936c* battleRecordsDialog, unsigned int tickCount) {
    UpdateTextWindowManager_0205d0e0((char*)battleRecordsDialog + 0x18);
    switch (battleRecordsDialog->state_e99_) {
    case 0:
        UpdateBattleRecordsDialogLoad_ov008_021895a8(battleRecordsDialog);
        break;
    case 1:
        UpdateBattleRecordsDialog_ov008_02189c70(battleRecordsDialog);
        break;
    case 2:
        battleRecordsDialog->step_e9a_ = 0;
        break;
    }
    switch (battleRecordsDialog->viewState_e9b_) {
    case 0:
        OpenBattleRecordsDialogView_ov008_0218af80(battleRecordsDialog);
        break;
    case 1:
        UpdateBattleRecords_ov008_02184754((char*)battleRecordsDialog + 0x2a8);
        break;
    case 2:
        CloseBattleRecordsDialogView_ov008_0218b084(battleRecordsDialog);
        break;
    }
    return battleRecordsDialog->isFinished_eb8_;
}
