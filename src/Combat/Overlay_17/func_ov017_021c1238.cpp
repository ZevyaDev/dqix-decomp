#include <globaldefs.h>

struct Struct_ov017_021a3ef0_10 { unsigned char unknown_0_[0x1c]; void* pBattleRecords_1c_; };

extern "C" void DestroyBattleRecords_ov008_021845ac(void*);
extern "C" void FreeBattleRecordsTaskMemory_ov017_021c07d0(Struct_ov017_021a3ef0_10*);

// USA: EndBattleRecordsTask_ov017_021c1238
extern "C" ARM void EndBattleRecordsTask_ov017_021c1238(Struct_ov017_021a3ef0_10* task) {
    void* battleRecords = task->pBattleRecords_1c_;
    if (battleRecords) DestroyBattleRecords_ov008_021845ac(battleRecords);
    FreeBattleRecordsTaskMemory_ov017_021c07d0(task);
    ((unsigned char*)task)[1] = 1;
}
