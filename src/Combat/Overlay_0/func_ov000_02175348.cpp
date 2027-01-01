#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0xf54
#else
#define REGION_OFFSET_0 0xd1c
#endif


struct Struct_ov000_02184288_5 { int unknown_0_; int listedEnemyCount_4_; };
extern struct Struct_ov000_02184288_5 gBattleUIContext_ov000_02184288;

// USA: CountListedEnemiesInGroup_ov000_02175348
extern "C" ARM int CountListedEnemiesInGroup_ov000_02175348(void* battleUI, int groupIndex) {
    char* battleUIBytes = (char*)battleUI;
    int listedEnemyCount = gBattleUIContext_ov000_02184288.listedEnemyCount_4_;
    int enemyCount = 0;
    for (int i = 0; i < listedEnemyCount; i++) {
        int listedGroupIndex = *(int*)(battleUIBytes + i * 4 + 0x1000 + REGION_OFFSET_0);
        if (groupIndex == listedGroupIndex) {
            enemyCount++;
        }
    }
    return enemyCount;
}
