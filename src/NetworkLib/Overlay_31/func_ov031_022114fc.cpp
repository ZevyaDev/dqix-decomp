#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" long long GetWifiUserId_ov031_02212d20(void);
extern "C" void MarkWifiAccountRecordChanged_ov031_02211754(struct Struct_ov031_022114fc_2* accountRecord);
extern "C" void SetAccountRecordUserId_ov031_02211678(void* userIdEntry, int userIdLow, int userIdHigh);

struct Struct_ov031_022114fc_2;

struct Struct_ov031_022114fc {
	int recordSize_0_;
	char unknown_4_[0xc];
	char unknown_10_[0xc];
	int accountId_1c_;
	char unknown_20_[4];
	int gameCode_24_;
	int signature_28_;
	int formatVersion_2c_;
};

// USA: InitWifiAccountRecord_ov031_022114fc
extern "C" ARM void InitWifiAccountRecord_ov031_022114fc(Struct_ov031_022114fc* accountRecord, int gameCode) {
	VectorizedMemset(accountRecord, 0, 0x40);
	accountRecord->recordSize_0_ = 0x40;
	long long consoleUserId = GetWifiUserId_ov031_02212d20();
	SetAccountRecordUserId_ov031_02211678((char*)accountRecord + 4, (int)consoleUserId, (int)(consoleUserId >> 32));
	SetAccountRecordUserId_ov031_02211678((char*)accountRecord + 0x10, 0, 0);
	accountRecord->accountId_1c_ = 0;
	accountRecord->gameCode_24_ = gameCode;
	accountRecord->signature_28_ = 0x41435753;
	accountRecord->formatVersion_2c_ = 0x10000;
	MarkWifiAccountRecordChanged_ov031_02211754((struct Struct_ov031_022114fc_2*)accountRecord);
}
