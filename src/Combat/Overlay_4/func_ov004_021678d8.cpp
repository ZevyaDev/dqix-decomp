#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void UpdateQuestDisplay_0208bb78(void* display, int ticks);

// USA: UpdateMenuQuestDisplay_ov004_021678d8
extern "C" ARM void UpdateMenuQuestDisplay_ov004_021678d8(void* questDisplayObject) {
    unsigned char var0 = *((unsigned char*)questDisplayObject + 0xc);
    if (var0 & 0x10) return;
    unsigned int ticks = GameState::GetInstance()->GetTickCount();
    if (ticks == 0) ticks = 1;
    UpdateQuestDisplay_0208bb78((char*)questDisplayObject + 0x34, ticks);
}
