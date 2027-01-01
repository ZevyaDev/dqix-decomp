#include <globaldefs.h>

extern "C" int SetAndCheckWifiSetupLanguageAndStartOptions_ov031_022270ac(int language, unsigned int startOptions);
extern "C" int GetAccountServerURL_ov031_022167b8(void);
extern "C" void SetAccountServerURL_ov031_022167a8(int url);
extern "C" void InitializeWifiSetupSystems_ov031_02227128(void);
extern "C" void InitializeWifiSetupGraphics_ov031_022271f0(void);
extern "C" void InitializeWifiSetupSound_ov031_0223677c(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void LoadWifiSetupResources_ov031_02227d94(void);
extern "C" ARM void UpdateInput_ov031_0223d0a4(void);
extern "C" void RunTaskList_ov031_0223e168(int listIndex);
extern "C" void UpdateLidScreenPower_ov031_0223d704(void);
extern "C" int SetWifiSetupLightPattern_ov031_0223dfd0(void);
extern "C" void WaitForVBlank_020c9820(void);
extern "C" void ShutDownWifiSetupSystems_ov031_02227468(void);

extern int gAccountServerURL_ov031_0224b608;

struct Struct_ov031_02250c0c {
	unsigned char language_0_;
	unsigned char unknown_1_;
	char unknown_2_[4 - 2];
	void* pHeapMemory_4_;
	char unknown_8_[0xc - 0x8];
	void (*frameHandler_c_)(void);
};
extern Struct_ov031_02250c0c gWifiSetup_ov031_02250c0c;

// USA: func_ov031_02226fe4
extern "C" ARM int func_ov031_02226fe4(void* arg0, int arg1, unsigned int arg2) {
	gWifiSetup_ov031_02250c0c.pHeapMemory_4_ = arg0;
	if (!SetAndCheckWifiSetupLanguageAndStartOptions_ov031_022270ac(arg1, arg2)) {
		return -1;
	}
	int var0 = GetAccountServerURL_ov031_022167b8();
	SetAccountServerURL_ov031_022167a8((int)&gAccountServerURL_ov031_0224b608);
	gWifiSetup_ov031_02250c0c.unknown_1_ = 0;
	InitializeWifiSetupSystems_ov031_02227128();
	InitializeWifiSetupGraphics_ov031_022271f0();
	InitializeWifiSetupSound_ov031_0223677c();
	SetWifiSetupFrameHandler_ov031_022274c0((int)LoadWifiSetupResources_ov031_02227d94);
	int var1 = 0;
	do {
		UpdateInput_ov031_0223d0a4();
		gWifiSetup_ov031_02250c0c.frameHandler_c_();
		RunTaskList_ov031_0223e168(var1);
		UpdateLidScreenPower_ov031_0223d704();
		SetWifiSetupLightPattern_ov031_0223dfd0();
		WaitForVBlank_020c9820();
	} while (gWifiSetup_ov031_02250c0c.unknown_1_ == 0);
	ShutDownWifiSetupSystems_ov031_02227468();
	SetAccountServerURL_ov031_022167a8(var0);
	return 0;
}
