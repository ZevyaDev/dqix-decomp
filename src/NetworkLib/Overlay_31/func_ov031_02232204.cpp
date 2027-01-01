#include <globaldefs.h>

extern "C" void StopWifiSetupSoundEffect_ov031_022368e0(void);
extern "C" int GetFoundAccessPoints_ov031_02235984(void**);
extern "C" void OpenDialog_ov031_02237b2c(int, int, int, int, int);
extern "C" int PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" ARM void DisableButtonBarInput_ov031_02222e98(void);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_022324bc(void);
extern "C" void func_ov031_02232380(void);

struct Struct_ov031_02290cbc_2 { unsigned char result_0_; unsigned char unknown_1_; unsigned short frameCount_2_; };
extern Struct_ov031_02290cbc_2 gAccessPointSearchingPage_ov031_02290cbc;

// USA: HandleAccessPointSearchResultAfterDelay_ov031_02232204
extern "C" ARM void HandleAccessPointSearchResultAfterDelay_ov031_02232204(void) {
	gAccessPointSearchingPage_ov031_02290cbc.frameCount_2_++;
	if (gAccessPointSearchingPage_ov031_02290cbc.frameCount_2_ < 300) {
		return;
	}

	StopWifiSetupSoundEffect_ov031_022368e0();
	void* accessPoints;
	int accessPointCount = GetFoundAccessPoints_ov031_02235984(&accessPoints);
	if (accessPointCount == 0) {
		gAccessPointSearchingPage_ov031_02290cbc.result_0_ = 2;
		OpenDialog_ov031_02237b2c(0xf, 1, 1, -1, 0);
		PlayWifiSetupSoundEffect_ov031_02236878(0x12);
		DisableButtonBarInput_ov031_02222e98();
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_022324bc);
		return;
	}

	int leadingUnsupportedCount = 0;
	if (accessPointCount > 0) {
		unsigned char* accessPoint = (unsigned char*)accessPoints;
		do {
			if (accessPoint[0x28] != 2) {
				break;
			}
			leadingUnsupportedCount++;
			accessPoint += 0x2a;
		} while (leadingUnsupportedCount < accessPointCount);
	}

	if (leadingUnsupportedCount == accessPointCount) {
		gAccessPointSearchingPage_ov031_02290cbc.result_0_ = 3;
		OpenDialog_ov031_02237b2c(0xe, 1, 1, -1, 0);
		PlayWifiSetupSoundEffect_ov031_02236878(0x12);
		DisableButtonBarInput_ov031_02222e98();
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_022324bc);
		return;
	}

	gAccessPointSearchingPage_ov031_02290cbc.result_0_ = 1;
	PlayWifiSetupSoundEffect_ov031_02236878(0xf);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02232380);
}
