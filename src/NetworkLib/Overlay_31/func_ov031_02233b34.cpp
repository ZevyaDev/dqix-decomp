#include <globaldefs.h>

#if defined(jpn)
#define func_020ca408 func_020cbed4
#endif


extern "C" char* GetEditedConnectionSettings_ov031_02235c70(void);
extern "C" void func_020ca408(void* src, void* dst, int size);
extern "C" void GetWifiSetupPageArguments_ov031_02227520(int* outFirstArgument, int* outSecondArgument);
extern "C" int StartWifiConnection_ov031_02212d40(void* startSettings);
extern "C" void SetConnectionDataSettings_ov031_02213204(int connectionIndex, void* connectionSettings);
extern "C" void* AddTask_ov031_0223e218(void* listIndex, void* callback, void* callbackData, int priority);
extern "C" void func_ov031_02233d84(void* arg0);

extern unsigned char gInitialConnectionTestSettings_ov031_022491d8[0xc];

struct Struct_ov031_02290cd0_2 {
	unsigned char unknown_0_;
	unsigned char unknown_1_[3];
	int isConnectionStarted_4_;
};
extern Struct_ov031_02290cd0_2 gConnectionTestPage_ov031_02290cd0;

// USA: StartTestPageConnection_ov031_02233b34
extern "C" ARM void StartTestPageConnection_ov031_02233b34(void) {
	unsigned char* connectionSettings = (unsigned char*)GetEditedConnectionSettings_ov031_02235c70();
	unsigned char testSettings[0xc];
	func_020ca408(gInitialConnectionTestSettings_ov031_022491d8, testSettings, 0xc);

	int setupRoute;
	GetWifiSetupPageArguments_ov031_02227520(0, &setupRoute);
	if (setupRoute == 2) {
		testSettings[0xa] = 4;
	} else {
		testSettings[0xa] = connectionSettings[0xf4] + 1;
	}

	int isStarted = StartWifiConnection_ov031_02212d40(testSettings);
	gConnectionTestPage_ov031_02290cd0.isConnectionStarted_4_ = isStarted;
	if (isStarted != 0 && setupRoute == 0) {
		SetConnectionDataSettings_ov031_02213204(connectionSettings[0xf4], connectionSettings);
	}

	AddTask_ov031_0223e218(0, (void*)func_ov031_02233d84, 0, 0x78);
}
