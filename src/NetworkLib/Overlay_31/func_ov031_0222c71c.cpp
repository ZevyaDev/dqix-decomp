#include <globaldefs.h>

extern "C" ARM void DisableScrollBarInput_ov031_0223521c(void);
extern "C" void FreeCursorSprites_ov031_022238cc(void);
extern "C" int FastIntModulus(int, int);
extern "C" void DrawAccessPointList_ov031_0222c3b4(void);
extern "C" void PlaceAccessPointListIcons_ov031_0222c660(void);
extern "C" int FastIntDivide(int numerator, unsigned int denominator);
extern "C" void SetScrollBarThumbOffset_ov031_022351f8(int thumbOffset);
extern "C" ARM void EnableScrollBarInput_ov031_02235204(void);
extern "C" void ShowAccessPointListCursor_ov031_0222c8cc(void);
extern "C" void QueueTaskRemoval_ov031_0223e2c0(int listIndex, void* task);

struct Struct_ov031_0222c71c {
	unsigned char unknown_0_[0x38];
	int pRowScrollTask_38_;
	unsigned char unknown_3c_[0x40 - 0x38 - 4];
	unsigned short lastScrollY_40_;
	unsigned char unknown_42_[0x53 - 0x42];
	unsigned char maxThumbOffset_53_;
};
struct Struct_ov031_02290c8c_14 {
	unsigned char unknown_0_[2];
	unsigned short scrollY_2_;
	Struct_ov031_0222c71c* pWork_4_;
};
extern Struct_ov031_02290c8c_14 gAccessPointListPage_ov031_02290c8c;

// USA: func_ov031_0222c71c
extern "C" ARM void func_ov031_0222c71c(void* arg0) {
	DisableScrollBarInput_ov031_0223521c();
	FreeCursorSprites_ov031_022238cc();

	if (gAccessPointListPage_ov031_02290c8c.scrollY_2_ > 4) {
		gAccessPointListPage_ov031_02290c8c.scrollY_2_ = gAccessPointListPage_ov031_02290c8c.scrollY_2_ - 4;
	} else {
		gAccessPointListPage_ov031_02290c8c.scrollY_2_ = 0;
	}

	int var0 = FastIntModulus(gAccessPointListPage_ov031_02290c8c.scrollY_2_, 0x1c);
	if (var0 == 0x18) {
		DrawAccessPointList_ov031_0222c3b4();
		return;
	}

	if (var0 > 0x18) {
		gAccessPointListPage_ov031_02290c8c.scrollY_2_ = gAccessPointListPage_ov031_02290c8c.scrollY_2_ + (0x1c - var0);
		var0 = 0;
	}

	PlaceAccessPointListIcons_ov031_0222c660();
	if (var0 != 0) return;

	int var1 = gAccessPointListPage_ov031_02290c8c.scrollY_2_ * gAccessPointListPage_ov031_02290c8c.pWork_4_->maxThumbOffset_53_;
	int var2 = FastIntDivide(var1, gAccessPointListPage_ov031_02290c8c.pWork_4_->lastScrollY_40_);
	SetScrollBarThumbOffset_ov031_022351f8(var2);
	EnableScrollBarInput_ov031_02235204();
	ShowAccessPointListCursor_ov031_0222c8cc();
	gAccessPointListPage_ov031_02290c8c.pWork_4_->pRowScrollTask_38_ = 0;
	QueueTaskRemoval_ov031_0223e2c0(0, arg0);
}
