#include <globaldefs.h>

struct Struct_ov031_02235234 {
	unsigned char unknown_0_[0x14];
	unsigned short dragStartTouchX_14_;
	unsigned short unknown_16_;
	unsigned char dragStartThumbOffset_18_;
	unsigned char unknown_19_;
	unsigned char thumbOffset_1a_;
	unsigned char thumbSizeIndex_1b_;
	unsigned char unknown_1c_;
	unsigned char event_1d_;
	unsigned char isInputDisabled_1e_;
};

extern Struct_ov031_02235234* gScrollBar_ov031_02290cf4;

extern "C" ARM int GetTouchedScrollBarPart_ov031_02235594(void);
extern "C" ARM void MoveScrollBarThumbToTouch_ov031_0223552c(void);
extern "C" ARM void DragScrollBarThumb_ov031_022353b8(void);
extern "C" ARM int GetHeldScrollBarArrow_ov031_02235620(int);
extern "C" ARM int PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" ARM void SetWifiSetupSoundEffectVolume_ov031_0223689c(unsigned char);
extern "C" ARM int ReadTouchPosition_ov031_0223d69c(void*);
extern "C" void PressScrollBarArrow_ov031_02235500(int part);

// USA: func_ov031_02235234
extern "C" ARM void func_ov031_02235234(void) {
	gScrollBar_ov031_02290cf4->event_1d_ = 0;
	switch (gScrollBar_ov031_02290cf4->unknown_1c_) {
	case 0:
		if (gScrollBar_ov031_02290cf4->isInputDisabled_1e_ != 0) {
			break;
		}
		switch (GetTouchedScrollBarPart_ov031_02235594()) {
		case 1:
			if (gScrollBar_ov031_02290cf4->thumbSizeIndex_1b_ != 0) {
				PlayWifiSetupSoundEffect_ov031_02236878(0x16);
				SetWifiSetupSoundEffectVolume_ov031_0223689c(0);
				gScrollBar_ov031_02290cf4->event_1d_ = 1;
				ReadTouchPosition_ov031_0223d69c(&gScrollBar_ov031_02290cf4->dragStartTouchX_14_);
				gScrollBar_ov031_02290cf4->dragStartThumbOffset_18_ = gScrollBar_ov031_02290cf4->thumbOffset_1a_;
				gScrollBar_ov031_02290cf4->unknown_1c_ = 1;
			}
			break;
		case 2:
			PressScrollBarArrow_ov031_02235500(2);
			break;
		case 3:
			PressScrollBarArrow_ov031_02235500(3);
			break;
		case 4:
			MoveScrollBarThumbToTouch_ov031_0223552c();
			break;
		}
		break;
	case 1:
		DragScrollBarThumb_ov031_022353b8();
		break;
	case 2:
		if (GetHeldScrollBarArrow_ov031_02235620(2) != 2) {
			gScrollBar_ov031_02290cf4->event_1d_ = 5;
			gScrollBar_ov031_02290cf4->unknown_1c_ = 0;
		} else if (GetTouchedScrollBarPart_ov031_02235594() == 2) {
			PressScrollBarArrow_ov031_02235500(2);
		}
		break;
	case 3:
		if (GetHeldScrollBarArrow_ov031_02235620(3) != 3) {
			gScrollBar_ov031_02290cf4->event_1d_ = 7;
			gScrollBar_ov031_02290cf4->unknown_1c_ = 0;
		} else if (GetTouchedScrollBarPart_ov031_02235594() == 3) {
			PressScrollBarArrow_ov031_02235500(3);
		}
		break;
	}
}
