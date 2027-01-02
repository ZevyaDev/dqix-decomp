#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void SetTitleIdleTimeoutEnabled_02012028(void* gameState, unsigned char isEnabled);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);
extern unsigned char gTitleMenuContext_ov004_02171034[];

// USA: QueueTitleMenuExit_ov004_0216e8b4
extern "C" ARM int QueueTitleMenuExit_ov004_0216e8b4(void* menu) {
#if defined(jpn)
    enum { Enum_ov004_0216e8b4_2 = 0 };
#else
    enum { Enum_ov004_0216e8b4_2 = 2 };
#endif
    gTitleMenuContext_ov004_02171034[Enum_ov004_0216e8b4_2] = 1;
    SetTitleIdleTimeoutEnabled_02012028(GameState::GetInstance(), 0);
    QueueMenuScriptEntry_ov011_021848a0(menu, 0x3e7);
    return 0;
}
