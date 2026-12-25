#include <globaldefs.h>

#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, int text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(void* windowManager, int text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif


// USA: OpenResultPanelWindow_ov023_021d921c
extern "C" ARM void OpenResultPanelWindow_ov023_021d921c(void* resultPanel, int text, int windowWidth, int windowHeight) {
	*(short*)((char*)resultPanel + 0xc0) = (short)windowWidth;
	*(short*)((char*)resultPanel + 0xc2) = (short)windowHeight;
	*(short*)((char*)resultPanel + 0xc4) = (short)((0x20 - windowWidth) >> 1);
	*(short*)((char*)resultPanel + 0xc6) = (short)((0x18 - windowHeight) >> 1);
	*(short*)((char*)resultPanel + 0xc8) = 0;
	*(short*)((char*)resultPanel + 0xca) = 5;
	*(short*)((char*)resultPanel + 0xcc) = 0xa;
	*(short*)((char*)resultPanel + 0xce) = 0xa;
	*(unsigned char*)((char*)resultPanel + 0xd1) = 0;
	*(unsigned char*)((char*)resultPanel + 0xd5) = 0;
#if defined(jpn)
	OpenTextWindow_0205d304((char*)resultPanel + 0x20, text, 0, 0, 0, 1, 0);
#else
	OpenTextWindow_0205d304((char*)resultPanel + 0x20, text, 0, 0, 0, 1, 0, 0);
#endif

}
