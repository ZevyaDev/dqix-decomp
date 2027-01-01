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

struct TextWindowManager_0205d2bc;
extern "C" void CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc(struct TextWindowManager_0205d2bc*);
extern "C" void CopyBattleRecordsToVRAM_ov008_02184968(void* battleRecords);

struct Struct_ov008_0218946c_2 { char unknown_0_[R(0x95, 0x99)]; signed char state_99_; };
struct Struct_ov008_0218946c_3 { char unknown_0_[R(0x97, 0x9b)]; signed char viewState_9b_; };
struct Struct_ov008_0218946c { char unknown_0_[R(0xeb8, 0xec0)]; unsigned char isBattleRecordsVisible_ec0_0_ : 1; };

// USA: CopyBattleRecordsDialogToVRAM_ov008_0218946c
extern "C" ARM void CopyBattleRecordsDialogToVRAM_ov008_0218946c(char* battleRecordsDialog) {
    if (((struct Struct_ov008_0218946c_2*)(battleRecordsDialog + 0xe00))->state_99_ != 0) {
        CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc((struct TextWindowManager_0205d2bc*)(battleRecordsDialog + 0x18));
    }
    if (((struct Struct_ov008_0218946c_3*)(battleRecordsDialog + 0xe00))->viewState_9b_ == 0) return;
    if (!((struct Struct_ov008_0218946c*)battleRecordsDialog)->isBattleRecordsVisible_ec0_0_) return;
    CopyBattleRecordsToVRAM_ov008_02184968(battleRecordsDialog + 0x2a8);
}
