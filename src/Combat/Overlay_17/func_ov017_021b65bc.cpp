#include <globaldefs.h>

extern "C" void DrawBattleTransitionEffect_0204715c(char* transitionEffect);

// USA: DrawBattleTransitionTask_ov017_021b65bc
extern "C" ARM void DrawBattleTransitionTask_ov017_021b65bc(char* task) {
    if (*(unsigned char*)(task + 0xfc) != 3) {
        return;
    }
    DrawBattleTransitionEffect_0204715c(task + 0xc);
}
