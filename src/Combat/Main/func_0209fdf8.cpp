#include <globaldefs.h>

extern "C" int GetMessageWindow_020421a0();
extern "C" void GetMessageChoice_020457e0(void);

// USA: GetQuestBattleMessageChoice_0209fdf8
extern "C" ARM void GetQuestBattleMessageChoice_0209fdf8(void) {
    GetMessageWindow_020421a0();
    GetMessageChoice_020457e0();
}
