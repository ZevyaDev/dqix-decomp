#include "Combat/TryApplyElemFields.h"
#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_0216a974_228 = 0xe0 };
enum { Enum_ov003_0216a974_2400 = 0x800 };
#else
enum { Enum_ov003_0216a974_228 = 0xe4 };
enum { Enum_ov003_0216a974_2400 = 0x960 };
#endif

#include "std_library_functions.h"

struct TextWindowManager_0205d81c;
extern "C" struct TextWindow_0205d0e0* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);

struct TextWindowManager_0205d5d0;
#if defined(jpn)
#endif
extern "C" void BuildBankMenuText_ov003_02169a84(char* bank, char* buffer, int hasFrame);
extern "C" void BuildBankAmountText_ov003_02169d10(void* bank, void* buffer, int hasFrame);

// USA: RebuildBankWindowText_ov003_0216a974
extern "C" ARM void RebuildBankWindowText_ov003_0216a974(unsigned char* bank, int windowId, int hasCursorMark) {
    unsigned char* window = (unsigned char*)FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)(bank + Enum_ov003_0216a974_228), windowId);
    if (window == 0) return;

    if (hasCursorMark) window[0xc5] |= 0x40;
    else window[0xc5] &= ~0x40;
    hasCursorMark = 0;

    if (*(unsigned char*)(window + 0xc5) & 2) hasCursorMark = 1;
    memset(*(void**)(bank + 0x7c), 0, Enum_ov003_0216a974_2400);

    switch (windowId) {
    case 1: BuildBankMenuText_ov003_02169a84((char*)bank, *(char**)(bank + 0x7c), hasCursorMark); break;
    case 2: BuildBankAmountText_ov003_02169d10(bank, *(void**)(bank + 0x7c), hasCursorMark); break;
    }
#if defined(jpn)
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)(bank + Enum_ov003_0216a974_228), windowId, *(int*)(bank + 0x7c), 1);
#else
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)(bank + Enum_ov003_0216a974_228), windowId, *(int*)(bank + 0x7c), 1, 0);
#endif
}
