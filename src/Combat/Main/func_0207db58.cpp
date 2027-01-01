#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct BattleJoinRecord_0207d7f4;
extern "C" struct BattleJoinRecord_0207d7f4* FindBattleJoinRecord_0207d9bc(struct BattleJoinRecord_0207d7f4* battleJoinTable, unsigned short battleId);

extern "C" void func_0202ae18(void);
extern "C" int IsNotLocalWirelessGuest_0202c508(void);
extern "C" void SendBattleOwnerChange_ov017_021c9b90(int fieldMonsterId, int memberIndex);

// USA: SetBattleOwnerIfNone_0207db58
extern "C" ARM int SetBattleOwnerIfNone_0207db58(struct BattleJoinRecord_0207d7f4* battleJoinTable, unsigned short battleId, char ownerObjectIndex) {
    char* record = (char*)FindBattleJoinRecord_0207d9bc(battleJoinTable, battleId);
    if (record == NULL) return -1;
    if (record[4] < 0) {
        record[4] = ownerObjectIndex;
        func_0202ae18();
        if (IsNotLocalWirelessGuest_0202c508()) {
            SendBattleOwnerChange_ov017_021c9b90(battleId, record[4]);
        }
    }
    return record[4];
}
