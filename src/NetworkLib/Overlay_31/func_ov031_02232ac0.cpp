#include <globaldefs.h>

struct Struct_ov031_02232ac0 { unsigned char unknown_0_[0x1d]; unsigned char unknown_1d_; };
struct Struct_ov031_02290cc0_5 { unsigned char cursorIndex_0_; unsigned char unknown_1_[3]; Struct_ov031_02232ac0 *pWork_4_; };
extern Struct_ov031_02290cc0_5 gConnectionListPage_ov031_02290cc0;
extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" int CloseButtonBar_ov031_02222ddc(void);
extern "C" char* GetEditedConnectionSettings_ov031_02235c70(void);
extern "C" void StartBrightnessFade_ov031_0223c078(int, int, int, int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02232b44(void);

// USA: func_ov031_02232ac0
extern "C" ARM void func_ov031_02232ac0(void) {
	if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) return;

	if (gConnectionListPage_ov031_02290cc0.pWork_4_->unknown_1d_ == 1) {
		if (gConnectionListPage_ov031_02290cc0.cursorIndex_0_ == 3 ||
		    *(unsigned char*)(GetEditedConnectionSettings_ov031_02235c70() + 0xe7) != 0xff) {
			CloseButtonBar_ov031_02222ddc();
		}
	}

	StartBrightnessFade_ov031_0223c078(3, 1, 1, 8);
	StartBrightnessFade_ov031_0223c078(3, 0, 0x14, 8);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02232b44);
}
