#include <globaldefs.h>
#include "Input/Input.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
#define func_02046708 func_02047528
#endif

#if defined(jpn)
enum { Enum_02096824_2456 = 0x868 };
#else
enum { Enum_02096824_2456 = 0x998 };
#endif

struct GlobalFlags_02012de8;

extern "C" void* func_020d6c00(void);
extern "C" int func_02046708(struct GlobalFlags_02012de8* globalFlags, unsigned int mask);
extern "C" int GetMessageWindow_020421a0();
extern "C" void DrawTouchDragArrow_02096c38(void* arrowSprites, int startX, int startY, int endX, int endY);

// USA: DrawTouchDragArrowWhileHeld_02096824
extern "C" ARM void DrawTouchDragArrowWhileHeld_02096824(unsigned char* arrowSprites) {
    void* globalFlags = func_020d6c00();
    if (func_02046708((struct GlobalFlags_02012de8*)globalFlags, 0x4000)) return;
    if (!(g_touchInput.isRepeatValid_ != 0 && g_touchInput.currentReading_.isHeld != 0)) return;
    int messageWindow = GetMessageWindow_020421a0();
    if (messageWindow != 0 && *(int*)(messageWindow + Enum_02096824_2456) != 0) return;
    if (!arrowSprites[0x225]) return;
    DrawTouchDragArrow_02096c38(arrowSprites, arrowSprites[0x220], arrowSprites[0x221], arrowSprites[0x222], arrowSprites[0x223]);
}
