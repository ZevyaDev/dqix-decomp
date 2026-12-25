#include <globaldefs.h>

extern "C" long long GetWifiUserId_ov031_02212d20(void);
extern "C" void MarkWifiAccountRecordChanged_ov031_02211754(struct Struct_ov031_022114fc_2* accountRecord);
extern "C" void SetAccountRecordUserId_ov031_02211678(void* userIdEntry, int userIdLow, int userIdHigh);

struct Struct_ov031_022114fc_2;

// USA: func_ov031_022115d8
extern "C" ARM void func_ov031_022115d8(void* arg0, int arg1) {
	long long var0 = GetWifiUserId_ov031_02212d20();
	SetAccountRecordUserId_ov031_02211678((char*)arg0 + 0x10, (int)var0, (int)(var0 >> 32));
	*(int*)((char*)arg0 + 0x1c) = arg1;
	MarkWifiAccountRecordChanged_ov031_02211754((struct Struct_ov031_022114fc_2*)arg0);
}
