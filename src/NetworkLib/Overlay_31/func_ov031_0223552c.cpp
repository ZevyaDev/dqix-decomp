#include <globaldefs.h>

struct Struct_ov031_0223552c {
	unsigned char unknown_0_[0x12];
	unsigned short y_12_;
	unsigned char unknown_14_[0x19 - 0x14];
	unsigned char trackHeight_19_;
	unsigned char unknown_1a_[0x1b - 0x1a];
	unsigned char thumbSizeIndex_1b_;
	unsigned char unknown_1c_[0x1d - 0x1c];
	unsigned char event_1d_;
};
extern Struct_ov031_0223552c* gScrollBar_ov031_02290cf4;
extern unsigned char gScrollBarThumbHeights_ov031_022491f4[];

struct Struct_ov031_0223552c_2 { unsigned short unknown_0_; unsigned short y_2_; };
extern "C" int ReadTouchPosition_ov031_0223d69c(void*);
extern "C" ARM void MoveScrollBarThumb_ov031_02235744(int);

// USA: MoveScrollBarThumbToTouch_ov031_0223552c
extern "C" ARM void MoveScrollBarThumbToTouch_ov031_0223552c(void) {
	struct Struct_ov031_0223552c_2 touchPosition;
	ReadTouchPosition_ov031_0223d69c(&touchPosition);
	Struct_ov031_0223552c* scrollBar = gScrollBar_ov031_02290cf4;
	unsigned int thumbHeight = gScrollBarThumbHeights_ov031_022491f4[scrollBar->thumbSizeIndex_1b_];
	int thumbOffset = touchPosition.y_2_ - scrollBar->y_12_;
	thumbOffset -= thumbHeight >> 1;
	if (thumbOffset < 0) {
		thumbOffset = 0;
	} else {
		int maxThumbOffset = scrollBar->trackHeight_19_ - thumbHeight;
		if (thumbOffset >= maxThumbOffset) thumbOffset = maxThumbOffset;
	}
	MoveScrollBarThumb_ov031_02235744(thumbOffset);
	gScrollBar_ov031_02290cf4->event_1d_ = 3;
}
