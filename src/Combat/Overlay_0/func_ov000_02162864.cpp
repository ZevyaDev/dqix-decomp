#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x218
#else
#define REGION_OFFSET_0 0x29c
#endif


static inline void* inline_ov000_02162864(void* arg0, int arg1) {
    void* var0 = *(void**)((char*)arg0 + REGION_OFFSET_0);
    return (char*)var0 + 0x21c + 0x8000 + arg1 * 0x28;
}

// USA: FindCombatantActionIndex_ov000_02162864
extern "C" ARM int FindCombatantActionIndex_ov000_02162864(void* battleScene, int combatantIndex) {
    void* battle = *(void**)((char*)battleScene + REGION_OFFSET_0);
    int actionCount = *(int*)((char*)battle + 0x8000 + 0xe24);
    int i;
    for (i = 0; i < actionCount; i++) {
        void* action = inline_ov000_02162864(battleScene, i);
        if (action == 0) continue;
        void* actor = *(void**)((char*)action + 0x10);
        while (actor) {
            if (*(unsigned short*)((char*)actor + 0x20) == combatantIndex) return i;
            actor = *(void**)((char*)actor + 0x30);
        }
    }
    return -1;
}
