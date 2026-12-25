#include <globaldefs.h>

#if defined(jpn)
#define func_020ca408 func_020cbed4
#endif


extern "C" char* GetEditedConnectionSettings_ov031_02235c70(void);
extern "C" void func_020ca408(void* arg0, void* arg1, int arg2);
extern "C" void GetWifiSetupPageArguments_ov031_02227520(int* outFirstArgument, int* outSecondArgument);
extern "C" int func_ov031_02212d40(void* arg0);
extern "C" void func_ov031_02213204(int arg0, void* arg1);
extern "C" void* AddTask_ov031_0223e218(void* listIndex, void* callback, void* callbackData, int priority);
extern "C" void func_ov031_02233d84(void* arg0);

extern unsigned char gInitialConnectionTestSettings_ov031_022491d8[0xc];

struct Struct_ov031_02290cd0_2 {
	unsigned char unknown_0_;
	unsigned char unknown_1_[3];
	int unknown_4_;
};
extern Struct_ov031_02290cd0_2 gConnectionTestPage_ov031_02290cd0;

// USA: func_ov031_02233b34
extern "C" ARM void func_ov031_02233b34(void) {
	unsigned char* var0 = (unsigned char*)GetEditedConnectionSettings_ov031_02235c70();
	unsigned char var1[0xc];
	func_020ca408(gInitialConnectionTestSettings_ov031_022491d8, var1, 0xc);

	int var2;
	GetWifiSetupPageArguments_ov031_02227520(0, &var2);
	if (var2 == 2) {
		var1[0xa] = 4;
	} else {
		var1[0xa] = var0[0xf4] + 1;
	}

	int var3 = func_ov031_02212d40(var1);
	gConnectionTestPage_ov031_02290cd0.unknown_4_ = var3;
	if (var3 != 0 && var2 == 0) {
		func_ov031_02213204(var0[0xf4], var0);
	}

	AddTask_ov031_0223e218(0, (void*)func_ov031_02233d84, 0, 0x78);
}
