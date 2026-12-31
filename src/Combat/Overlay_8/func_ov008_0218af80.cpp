#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "Resource/Brightness.h"
#include "NitroSDK/OverlayId.h"
#include "Resource/GameResources.h"

extern "C" void LoadOverlay_020a1940(unsigned int overlayId);
extern "C" void InitBattleRecords_ov008_021843f8(void* battleRecords);
extern "C" void func_ov008_021842a0(void* arg0, void* arg1);
extern "C" void SetBattleRecordsState_ov008_02184a3c(char* battleRecords, unsigned char state);
extern "C" void SuspendMapDisplay_020dc2bc();

struct Struct_ov008_0218af80 {
    char unknown_0_[0x228];
    char battleRecordsAllocator_228_[0x288 - 0x228];
    char accoladeNames_288_[0x2a8 - 0x288];
    char battleRecords_2a8_[0xdcc - 0x2a8];
    int isSubScreenOnly_dcc_;
    char unknown_dd0_[R(0xdd4 - 0xdd0, 0xdd8 - 0xdd0)];
    char* pOwnerName_dd8_;
    char* pRecordsSummary_ddc_;
    char unknown_de0_[0xde4 - 0xde0];
    char* pAccoladeNames_de4_;
    char unknown_de8_[0xdf6 - 0xde8];
    char playerName_df6_[0xe04 - 0xdf6];
    char recordsSummary_e04_[0xe9b - 0xe04];
    unsigned char viewState_e9b_;
    signed char viewStep_e9c_;
    char unknown_e9d_[R(0xeb4 - 0xe99, 0xebc - 0xe9d)];
    char* pGuest_ebc_;
    unsigned char unknown_ec0_0_ : 1;
    unsigned char isStringListLoaded_ec0_1_ : 1;
    unsigned char hasLoadedAccoladeNames_ec0_2_ : 1;
    unsigned char unknown_ec0_3_ : 5;
};

// USA: OpenBattleRecordsDialogView_ov008_0218af80
extern "C" ARM void OpenBattleRecordsDialogView_ov008_0218af80(Struct_ov008_0218af80* battleRecordsDialog) {
    GameResources* gameResources = GetGameResources();
    if (battleRecordsDialog->viewStep_e9c_ == 0 && battleRecordsDialog->isStringListLoaded_ec0_1_ && !IsBrightnessTransitionActive(gameResources)) {
        LoadOverlay_020a1940(OVERLAY_ID(8));
        InitBattleRecords_ov008_021843f8(battleRecordsDialog->battleRecords_2a8_);
        battleRecordsDialog->isSubScreenOnly_dcc_ = 1;
        func_ov008_021842a0(battleRecordsDialog->battleRecords_2a8_, battleRecordsDialog->battleRecordsAllocator_228_);
        SetBattleRecordsState_ov008_02184a3c(battleRecordsDialog->battleRecords_2a8_, 1);
        battleRecordsDialog->pAccoladeNames_de4_ = battleRecordsDialog->accoladeNames_288_;
        char* ownerName = battleRecordsDialog->pGuest_ebc_;
        char* recordsSummary;
        if (ownerName == NULL) {
            ownerName = battleRecordsDialog->playerName_df6_;
            recordsSummary = battleRecordsDialog->recordsSummary_e04_;
        } else {
            recordsSummary = ownerName + 0x38;
        }
        battleRecordsDialog->pOwnerName_dd8_ = ownerName;
        battleRecordsDialog->pRecordsSummary_ddc_ = recordsSummary;
        battleRecordsDialog->viewStep_e9c_ = battleRecordsDialog->viewStep_e9c_ + 1;
        return;
    }
    if (battleRecordsDialog->viewStep_e9c_ == 1 && battleRecordsDialog->isStringListLoaded_ec0_1_ && battleRecordsDialog->hasLoadedAccoladeNames_ec0_2_) {
        SuspendMapDisplay_020dc2bc();
        SetSubBrightness(gameResources, -16, 15);
        battleRecordsDialog->viewState_e9b_ = 1;
        battleRecordsDialog->viewStep_e9c_ = 0;
    }
}
