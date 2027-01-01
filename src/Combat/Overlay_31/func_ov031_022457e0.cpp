#include <globaldefs.h>
#include "NitroSDK/NetworkIdentity.h"

extern "C" int VerifyWifiAccountRecord_ov031_0221156c(void* accountRecord);
extern "C" int GetWifiAccountId_ov031_022115d0(void* accountRecord);
extern "C" void func_020d1b28(unsigned char* arg0, unsigned int arg1);
extern "C" unsigned char func_020d1ca0(const unsigned char* arg0, const unsigned char* arg1, unsigned int arg2);

// USA: ComputeQuestCode_ov031_022457e0
// KEEP-NAME: ComputeQuestCode_ov031_022457e0
extern "C" ARM unsigned long long ComputeQuestCode_ov031_022457e0(int wirelessSession, Struct_ov031_02291e68 accountRecord) {
	if (!VerifyWifiAccountRecord_ov031_0221156c(&accountRecord)) return 0;
	int accountId = GetWifiAccountId_ov031_022115d0(&accountRecord);
	unsigned char checksumTable[256];
	struct Struct_ov031_022457e0 { int accountId_0_; unsigned int gameCode_4_; } checksumInput;
	checksumInput.accountId_0_ = accountId;
	checksumInput.gameCode_4_ = 0x5944514a;
	func_020d1b28(checksumTable, 7);
	unsigned char checksum = func_020d1ca0(checksumTable, (unsigned char*)&checksumInput, 8);
	return ((unsigned long long)(checksum & 0x7f) << 32) | (unsigned int)accountId;
}
