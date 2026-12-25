#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov025_021def24_1804 = 0x8fc };
#else
enum { Enum_ov025_021def24_1804 = 0x70c };
#endif

// USA: GetMessageAction_ov025_021def24
extern "C" ARM int GetMessageAction_ov025_021def24(void* battleScene) {
	unsigned char* battleSceneBytes = (unsigned char*)battleScene;
	return *(int*)(battleSceneBytes + 0x7000 + Enum_ov025_021def24_1804);
}
