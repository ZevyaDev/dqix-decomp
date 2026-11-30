#include <globaldefs.h>

extern "C" int _s32_div_f(int a, int b);

// USA: GetEnemyLineupGap_ov000_02167b5c
extern "C" ARM int GetEnemyLineupGap_ov000_02167b5c(int lineupWidth, int enemyCount) {
    int gapCount = enemyCount - 1;
    int gap = 0xb33;
    int gapShrinkThreshold = gapCount * 0x199 + 0x4000;
    int widthWithFullGaps = gapCount * 0xb33 + lineupWidth;
    if (widthWithFullGaps >= gapShrinkThreshold) {
        if (gapShrinkThreshold < lineupWidth) {
            gap = 0x199;
        } else if ((unsigned int)enemyCount > 1) {
            gap = _s32_div_f(gapShrinkThreshold - lineupWidth, gapCount);
        }
    }
    return gap;
}
