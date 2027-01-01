#include <globaldefs.h>

extern "C" unsigned long long GetAccountRecordUserId_ov031_0221170c(unsigned int* userIdEntry);
extern "C" long long GetWifiUserId_ov031_02212d20(void);

// USA: IsAccountRecordUserIdUnsetOrMatching_ov031_02211608
extern "C" ARM int IsAccountRecordUserIdUnsetOrMatching_ov031_02211608(void* accountRecord) {
	unsigned long long recordUserId = GetAccountRecordUserId_ov031_0221170c((unsigned int*)((char*)accountRecord + 0x10));
	if (recordUserId == 0) return 1;
	unsigned long long consoleUserId = (unsigned long long)GetWifiUserId_ov031_02212d20();
	return recordUserId == consoleUserId;
}
