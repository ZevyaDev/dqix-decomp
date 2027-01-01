#include <globaldefs.h>

extern unsigned char gTextEntryMessageIds_ov031_02248eb4[2];
extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(unsigned int size, int alignAndDir);

extern void* gTextEntryPage_ov031_02290c94;

extern "C" void GetWifiSetupPageArguments_ov031_02227520(int*, int*);
extern "C" void CopyEditedSSID_ov031_02235f0c(void*);
extern "C" int GetBoundedStringLength_ov031_0223dd34(unsigned char*, int);
extern "C" void SetUpTextEntryPageGraphics_ov031_0222cd14(void);
extern "C" void ShowPageTitle_ov031_02223998(int);
extern "C" void ShowSubScreenMessage_ov031_0222336c(int, int, int);
extern "C" void ShowStepIndicator_ov031_02223518(int);
extern "C" int OpenScreenTextLayer_ov031_0223c560(int, int);
extern "C" int CreateSpriteOAMEntry_ov031_0223be44(int, int);
extern "C" void PlaceTextEntryCursor_ov031_0222d3b0(void);
extern "C" void DrawTextEntryCharacters_ov031_0222d2bc(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222cdd0(void);

struct Struct_ov031_0222cbe0 { unsigned char unknown_0_[4]; unsigned short unknown_4_0_ : 10; unsigned short priority_5_2_ : 2; };

// USA: func_ov031_0222cbe0
extern "C" ARM void func_ov031_0222cbe0(void) {
	unsigned char var0[2];
	var0[0] = gTextEntryMessageIds_ov031_02248eb4[0];
	var0[1] = gTextEntryMessageIds_ov031_02248eb4[1];
	gTextEntryPage_ov031_02290c94 = AllocateZeroedMemory_ov031_0223cf4c(0x2c, 4);

	int var1, var2;
	GetWifiSetupPageArguments_ov031_02227520(&var1, &var2);

	if (var1 == 0) {
		CopyEditedSSID_ov031_02235f0c((char*)gTextEntryPage_ov031_02290c94 + 8);
		unsigned char var3 = GetBoundedStringLength_ov031_0223dd34((unsigned char*)((char*)gTextEntryPage_ov031_02290c94 + 8), 0x20);
		*((unsigned char*)gTextEntryPage_ov031_02290c94 + 0x29) = var3;
	}
	SetUpTextEntryPageGraphics_ov031_0222cd14();
	ShowPageTitle_ov031_02223998(var1 + 9);
	if (var2 == 1) {
		ShowSubScreenMessage_ov031_0222336c(0x35, -1, 0);
	} else {
		ShowSubScreenMessage_ov031_0222336c(var0[var1], -1, 0);
	}
	ShowStepIndicator_ov031_02223518(2);
	int var4 = OpenScreenTextLayer_ov031_0223c560(0, 0);
	*(int*)gTextEntryPage_ov031_02290c94 = var4;
	int var5 = CreateSpriteOAMEntry_ov031_0223be44(0, 0x3e);
	*(int*)((char*)gTextEntryPage_ov031_02290c94 + 4) = var5;
	Struct_ov031_0222cbe0* var6 = *(Struct_ov031_0222cbe0**)((char*)gTextEntryPage_ov031_02290c94 + 4);
	var6->priority_5_2_ = 3;
	PlaceTextEntryCursor_ov031_0222d3b0();
	DrawTextEntryCharacters_ov031_0222d2bc();
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222cdd0);
}
