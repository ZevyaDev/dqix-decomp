#include <globaldefs.h>

extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void ScrollAccessPointListDown_ov031_0222cad8(int);
extern "C" void DrawAccessPointList_ov031_0222c3b4(int);
extern "C" void SetScrollBarThumbOffset_ov031_022351f8(int);
extern "C" void ShowAccessPointListCursor_ov031_0222c8cc(void);
extern "C" void func_ov031_0222c71c(void);
extern "C" void* AddTask_ov031_0223e218(void*, void*, void*, int);

struct Struct_ov031_02290c8c_17 {
	unsigned char cursorIndex_0_;
	unsigned char unknown_1_;
	unsigned short scrollY_2_;
	char* pWork_4_;
};
extern Struct_ov031_02290c8c_17 gAccessPointListPage_ov031_02290c8c;

// USA: func_ov031_0222c918
extern "C" ARM void func_ov031_0222c918(int arg0) {
	int var0 = 1;
	int var1 = gAccessPointListPage_ov031_02290c8c.cursorIndex_0_;
	switch (var1) {
	case 0:
		if (arg0 == 1) {
			if (gAccessPointListPage_ov031_02290c8c.scrollY_2_ == 0) {
				gAccessPointListPage_ov031_02290c8c.cursorIndex_0_ = 4;
				break;
			}
			PlayWifiSetupSoundEffect_ov031_02236878(0x13);
			void* var2 = AddTask_ov031_0223e218((void*)0, (void*)func_ov031_0222c71c, (void*)0, 0x78);
			*(int*)(gAccessPointListPage_ov031_02290c8c.pWork_4_ + 0x38) = (int)var2;
			return;
		}
		if (*(unsigned char*)(gAccessPointListPage_ov031_02290c8c.pWork_4_ + 0x51) > 1) {
			gAccessPointListPage_ov031_02290c8c.cursorIndex_0_ = var1 + 1;
		} else {
			var0 = 0;
		}
		break;
	case 1:
	case 2:
		if (arg0 == 1) {
			gAccessPointListPage_ov031_02290c8c.cursorIndex_0_ = var1 - 1;
			break;
		}
		if (*(unsigned char*)(gAccessPointListPage_ov031_02290c8c.pWork_4_ + 0x51) > var1 + 1) {
			gAccessPointListPage_ov031_02290c8c.cursorIndex_0_ = var1 + 1;
		} else {
			var0 = 0;
		}
		break;
	case 3:
		if (arg0 == 1) {
			gAccessPointListPage_ov031_02290c8c.cursorIndex_0_ = var1 - 1;
			break;
		}
		ScrollAccessPointListDown_ov031_0222cad8(arg0);
		return;
	case 4:
		if (arg0 == 1) {
			var0 = 0;
			break;
		}
		gAccessPointListPage_ov031_02290c8c.scrollY_2_ = 0;
		gAccessPointListPage_ov031_02290c8c.cursorIndex_0_ = 0;
		DrawAccessPointList_ov031_0222c3b4(0);
		SetScrollBarThumbOffset_ov031_022351f8(0);
		break;
	}
	if (!var0) {
		if (*(unsigned char*)(gAccessPointListPage_ov031_02290c8c.pWork_4_ + 0x59) != 0) return;
		PlayWifiSetupSoundEffect_ov031_02236878(9);
		*(unsigned char*)(gAccessPointListPage_ov031_02290c8c.pWork_4_ + 0x59) = 1;
		return;
	}
	PlayWifiSetupSoundEffect_ov031_02236878(8);
	ShowAccessPointListCursor_ov031_0222c8cc();
}
