#include <globaldefs.h>

extern "C" int GetKeyboardKeyCode_ov031_02223fa0(void);
extern "C" void SetKeyboardEraseKeyEnabled_ov031_02223fb4(int);
extern "C" void SetKeyboardCharacterKeysEnabled_ov031_02223fc8(int);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" int PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" int func_ov031_0222d524(void);
extern "C" void DrawTextEntryCharacters_ov031_0222d2bc(void);
extern "C" void PlaceTextEntryCursor_ov031_0222d3b0(void);
extern "C" void func_ov031_0222d094(void);

struct Struct_ov031_0222ced0 {
	unsigned char unknown_0_[4];
	int* pCursorOAMEntry_4_;
	unsigned char unknown_8_[0x29 - 8];
	unsigned char textLength_29_;
	unsigned char choice_2a_;
};
extern Struct_ov031_0222ced0* gTextEntryPage_ov031_02290c94;

// USA: UpdateTextEntryFromKeyboard_ov031_0222ced0
extern "C" ARM void UpdateTextEntryFromKeyboard_ov031_0222ced0(void) {
	int keyCode = GetKeyboardKeyCode_ov031_02223fa0();
	switch (keyCode) {
	case 0:
		goto epilogueA;
	case 0x80:
		if (gTextEntryPage_ov031_02290c94->textLength_29_ != 0) {
			PlayWifiSetupSoundEffect_ov031_02236878(3);
			gTextEntryPage_ov031_02290c94->textLength_29_ -= 1;
			{
				unsigned char* erasedCharacterCell = (unsigned char*)gTextEntryPage_ov031_02290c94 + gTextEntryPage_ov031_02290c94->textLength_29_;
				erasedCharacterCell[8] = 0;
			}
			if (gTextEntryPage_ov031_02290c94->textLength_29_ == 0) {
				SetKeyboardEraseKeyEnabled_ov031_02223fb4(0);
			}
			SetKeyboardCharacterKeysEnabled_ov031_02223fc8(1);
		}
		goto epilogueA;
	case 0x82:
		PlayWifiSetupSoundEffect_ov031_02236878(7);
		gTextEntryPage_ov031_02290c94->choice_2a_ = 0;
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222d094);
		return;
	case 0x83:
		if (func_ov031_0222d524()) {
			PlayWifiSetupSoundEffect_ov031_02236878(6);
			gTextEntryPage_ov031_02290c94->choice_2a_ = 1;
		} else {
			gTextEntryPage_ov031_02290c94->choice_2a_ = 2;
			PlayWifiSetupSoundEffect_ov031_02236878(9);
		}
		*(gTextEntryPage_ov031_02290c94->pCursorOAMEntry_4_) = (*(gTextEntryPage_ov031_02290c94->pCursorOAMEntry_4_) & 0xc1fffcff) | 0x200;
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222d094);
		return;
	case 0xe01d:
	default:
		if (gTextEntryPage_ov031_02290c94->textLength_29_ != 0x20) {
			PlayWifiSetupSoundEffect_ov031_02236878(1);
			{
				unsigned char* typedCharacterCell = (unsigned char*)gTextEntryPage_ov031_02290c94 + gTextEntryPage_ov031_02290c94->textLength_29_;
				typedCharacterCell[8] = (unsigned char)keyCode;
			}
			gTextEntryPage_ov031_02290c94->textLength_29_ += 1;
			SetKeyboardEraseKeyEnabled_ov031_02223fb4(1);
			if (gTextEntryPage_ov031_02290c94->textLength_29_ == 0x20) {
				SetKeyboardCharacterKeysEnabled_ov031_02223fc8(0);
			}
		}
		break;
	}
epilogueA:
	DrawTextEntryCharacters_ov031_0222d2bc();
	PlaceTextEntryCursor_ov031_0222d3b0();
}
