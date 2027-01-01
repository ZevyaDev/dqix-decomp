#include <globaldefs.h>

struct BattleJoinRecord_0207d7f4 { unsigned short unknown_0_; unsigned short battleZoneId_2_; unsigned int unknown_4_; unsigned int unknown_8_; };
extern "C" void* GetBattleJoinTable_0207d78c(void);
extern "C" int IsBattleJoinRecordComplete_0207d978(BattleJoinRecord_0207d7f4* battleJoinTable, unsigned short battleId);
extern "C" BattleJoinRecord_0207d7f4* FindBattleJoinRecord_0207d9bc(BattleJoinRecord_0207d7f4* battleJoinTable, unsigned short battleId);

// USA: IsBattleJoinCompleteForMember_ov017_021c5bf8
extern "C" ARM int IsBattleJoinCompleteForMember_ov017_021c5bf8(int memberIndex, int battleId) {
	if (memberIndex >= 4)
		goto zero;
	{
	BattleJoinRecord_0207d7f4* battleJoinTable = (BattleJoinRecord_0207d7f4*)GetBattleJoinTable_0207d78c();
	if (!IsBattleJoinRecordComplete_0207d978(battleJoinTable, (unsigned short)battleId))
		goto zero;
	{
	BattleJoinRecord_0207d7f4* joinRecord = FindBattleJoinRecord_0207d9bc(battleJoinTable, (unsigned short)battleId);
	if (joinRecord != NULL) {
		signed char joinDecision = *((signed char*)joinRecord + memberIndex + 8);
		if (joinDecision != -1)
			return 1;
	}
	}
	}
zero:
	return 0;
}
