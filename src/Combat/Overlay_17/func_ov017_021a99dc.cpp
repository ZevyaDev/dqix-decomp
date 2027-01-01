#if defined(jpn)
enum {Enum_ov017_021a99dc_3736=0xe94, Enum_ov017_021a99dc_516=0x200, Enum_ov017_021a99dc_3568=0xdec, Enum_ov017_021a99dc_540=0x218};
#else
enum {Enum_ov017_021a99dc_3736=0xe98, Enum_ov017_021a99dc_516=0x204, Enum_ov017_021a99dc_3568=0xdf0, Enum_ov017_021a99dc_540=0x21c};
#endif
#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov017_021a99dc {
    unsigned char unknown_0_[Enum_ov017_021a99dc_3736];
    unsigned char receivedFlags_e98_;
};

struct Struct_ov017_021a99dc_2 {
    unsigned char unknown_0_[0x20];
    Struct_ov017_021a99dc* pBattleRecordsDialog_20_;
    unsigned char unknown_24_[0x1];
    unsigned char summaryByteOffset_25_;
    unsigned char profileByteOffset_26_;
};

// USA: CopyBattleRecordsChunkToDialog_ov017_021a99dc
extern "C" ARM void CopyBattleRecordsChunkToDialog_ov017_021a99dc(Struct_ov017_021a99dc_2* battleRecordsTask, void* chunk, int section, int length, unsigned char isLast) {
    Struct_ov017_021a99dc* battleRecordsDialog = battleRecordsTask->pBattleRecordsDialog_20_;
    if (battleRecordsDialog == NULL) {
        return;
    }
    if (section == 0) {
        unsigned char summaryByteOffset = battleRecordsTask->summaryByteOffset_25_;
        memcpy((char*)battleRecordsDialog + Enum_ov017_021a99dc_516 + 0xc00 + summaryByteOffset, chunk, length);
        battleRecordsTask->summaryByteOffset_25_ = battleRecordsTask->summaryByteOffset_25_ + length;
    } else if (section == 2) {
        memcpy((char*)battleRecordsDialog + Enum_ov017_021a99dc_3568, chunk, length);
        battleRecordsDialog = battleRecordsTask->pBattleRecordsDialog_20_;
        battleRecordsDialog->receivedFlags_e98_ = battleRecordsDialog->receivedFlags_e98_ | 0x4;
    } else {
        battleRecordsDialog->receivedFlags_e98_ = battleRecordsDialog->receivedFlags_e98_ | 0x1;
        unsigned char profileByteOffset = battleRecordsTask->profileByteOffset_26_;
        memcpy((char*)battleRecordsTask->pBattleRecordsDialog_20_ + Enum_ov017_021a99dc_540 + 0xc00 + profileByteOffset, chunk, length);
        battleRecordsTask->profileByteOffset_26_ = battleRecordsTask->profileByteOffset_26_ + length;
    }
    if (isLast != 0) {
        battleRecordsDialog = battleRecordsTask->pBattleRecordsDialog_20_;
        battleRecordsDialog->receivedFlags_e98_ = battleRecordsDialog->receivedFlags_e98_ | 0x2;
    }
}
