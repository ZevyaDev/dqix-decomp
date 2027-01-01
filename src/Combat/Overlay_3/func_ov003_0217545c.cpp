#include <globaldefs.h>

struct MenuLayout_0207fdcc_2;
struct TextWindow_0207fdcc;
extern "C" TextWindow_0207fdcc* FindMenuLayoutWindow_02081da8(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" int IsTextWindowReady_0204c7cc(unsigned char* textWindow);
extern "C" void GetConfirmCancelButtonSpans_ov003_02173f08(char* confirmX, char* cancelX, char* confirmWidth, char* cancelWidth);
extern "C" void DrawShopMetatileAt_ov003_0217585c(void* shop, int x, int y, int metatileIndex, unsigned char destinationObjIndex);

// USA: DrawShopConfirmCancelButtons_ov003_0217545c
extern "C" ARM void DrawShopConfirmCancelButtons_ov003_0217545c(void* shop) {
	struct MenuLayout_0207fdcc_2* menuLayout;
	struct TextWindow_0207fdcc* totalPriceWindow;
	short tileY;
	short tileX;
	char confirmX, cancelX, confirmWidth, cancelWidth;
	short buttonY;

#if defined(jpn)
    enum { Enum_ov003_0217545c_2204 = 0x818 };
#else
    enum { Enum_ov003_0217545c_2204 = 0x89c };
#endif
	menuLayout = *(struct MenuLayout_0207fdcc_2**)((char*)shop + Enum_ov003_0217545c_2204);
	totalPriceWindow = FindMenuLayoutWindow_02081da8(menuLayout, 10);
	if (totalPriceWindow == NULL) return;
	if (!IsTextWindowReady_0204c7cc((unsigned char*)totalPriceWindow)) return;

	tileY = *(short*)((char*)totalPriceWindow + 0xae);
	tileX = *(short*)((char*)totalPriceWindow + 0xac);

#if defined(jpn)
    confirmX = 8;
    cancelX = 0x41;
#else
	GetConfirmCancelButtonSpans_ov003_02173f08(&confirmX, &cancelX, &confirmWidth, &cancelWidth);
#endif

	{
		short windowY = tileY << 3;
		buttonY = (short)(windowY + 0x22);
		short windowX = tileX << 3;
		DrawShopMetatileAt_ov003_0217585c(shop, confirmX + windowX, buttonY, 0x1a, 0x78);
		DrawShopMetatileAt_ov003_0217585c(shop, cancelX + windowX, buttonY, 0x1b, 0x7a);
	}
}
