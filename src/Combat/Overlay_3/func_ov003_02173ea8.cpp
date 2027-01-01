#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02173ea8_236 = 0xe8 };
enum { Enum_ov003_02173ea8_238 = 0xea };
#else
enum { Enum_ov003_02173ea8_236 = 0xec };
enum { Enum_ov003_02173ea8_238 = 0xee };
#endif

extern "C" int* GetNoticeQueue_020936f8(void);
extern "C" void DrawWirelessIconAndNotice_02093f68(char* noticeQueue);
extern "C" void DrawCanvassingFinishButton_ov003_02173b4c(void* canvassingScreen);
extern "C" void DrawCanvassedCount_ov003_02173bd8(void* canvassingScreen);

// USA: DrawCanvassingScreen2D_ov003_02173ea8
extern "C" ARM void DrawCanvassingScreen2D_ov003_02173ea8(unsigned char* canvassingScreen) {
	unsigned char state;
	DrawWirelessIconAndNotice_02093f68((char*)GetNoticeQueue_020936f8());
	state = canvassingScreen[Enum_ov003_02173ea8_236];
	if (state == 0) return;
	if (state == 1) {
		if (canvassingScreen[Enum_ov003_02173ea8_238] < 2) return;
	}
	if (state == 6) return;
	DrawCanvassingFinishButton_ov003_02173b4c(canvassingScreen);
	DrawCanvassedCount_ov003_02173bd8(canvassingScreen);
}
