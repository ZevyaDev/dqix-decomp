#include <globaldefs.h>

extern "C" int GetLatestTargetCombatantIndex_ov000_0215ffa0(void* target);

#if defined(jpn)
enum { Enum_ov000_02162908_668 = 0x218 };
#else
enum { Enum_ov000_02162908_668 = 0x29c };
#endif

static inline void* inline_ov000_02162908(void* arg0, int arg1) {
    void* var0 = *(void**)((char*)arg0 + Enum_ov000_02162908_668);
    return (char*)var0 + 0x21c + 0x8000 + arg1 * 0x28;
}

// USA: CollectActionTargetIndices_ov000_02162908
extern "C" ARM int CollectActionTargetIndices_ov000_02162908(void* battleScene, int actionIndex, int* outTargetIndices) {
    void* action = inline_ov000_02162908(battleScene, actionIndex);
    void* target = *(void**)((char*)action + 0x14);
    int targetCount = 0;
    while (target) {
        outTargetIndices[targetCount++] = GetLatestTargetCombatantIndex_ov000_0215ffa0(target);
        target = *(void**)((char*)target + 0x20);
    }
    return targetCount;
}
