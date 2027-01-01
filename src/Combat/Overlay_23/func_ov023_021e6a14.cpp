#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

#if defined(jpn)
enum { Enum_ov023_021e6a14_881 = 0x341, Enum_ov023_021e6a14_172 = 0x90, Enum_ov023_021e6a14_868 = 0x33c, Enum_ov023_021e6a14_860 = 0x334 };
#else
enum { Enum_ov023_021e6a14_881 = 0x371, Enum_ov023_021e6a14_172 = 0xac, Enum_ov023_021e6a14_868 = 0x364, Enum_ov023_021e6a14_860 = 0x35c };
#endif

struct TextWindowManager_0205d81c;

extern "C" void* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);

// USA: DrawProfileBirthDateConfirmButton_ov023_021e6a14
extern "C" ARM void DrawProfileBirthDateConfirmButton_ov023_021e6a14(void* profileMenu) {
    unsigned char activeWindowId = ((unsigned char*)profileMenu)[0x1000 + Enum_ov023_021e6a14_881];
    if (activeWindowId != 7 && activeWindowId != 8 && activeWindowId != 9) return;
    void* confirmWindow = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)((char*)profileMenu + Enum_ov023_021e6a14_172), 0x10);
    if (!confirmWindow) return;
    short tileX = *(short*)((char*)confirmWindow + 0xac);
    short tileY = *(short*)((char*)confirmWindow + 0xae);
    unsigned char* metatiles = *(unsigned char**)((char*)profileMenu + 0x1000 + Enum_ov023_021e6a14_868);
    *(int*)(metatiles + 0x1cc) = ((short)(tileX << 3) + 5) << 0xc;
    *(int*)(metatiles + 0x1d0) = ((short)(tileY << 3) + 3) << 0xc;
    void* spriteSet = *(void**)((char*)profileMenu + 0x1000 + Enum_ov023_021e6a14_860);
    ((OBJSpriteSet*)(spriteSet))->DrawMetatile((OBJSpriteSet::Metatile*)(metatiles + 0x1b8));
}
