#if defined(jpn)
#define R(j,u) (j)
#define data_ov004_021702c0 data_ov004_021709f4
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern int gGrottoBossScriptedBattleIds_ov004_021702bc;
extern int data_ov004_021702c0;

// USA: GetGrottoBossScriptedBattleId_ov004_0216f990
extern "C" ARM int GetGrottoBossScriptedBattleId_ov004_0216f990(int arg0, int bossId, int alternateVersion) {
    if (arg0 == 1) {
        for (int i = 0; i < 0xc; i++) {
            int bossMonsterId = *(int*)((char*)&gGrottoBossScriptedBattleIds_ov004_021702bc + (i << 3));
            if (bossId == bossMonsterId) {
                return *(int*)((char*)&data_ov004_021702c0 + (i << 3));
            }
        }
    } else if (arg0 == 2) {
        if ((unsigned int)bossId < 1) {
            goto fail;
        }
        if ((unsigned int)bossId > 0xd) {
            goto fail;
        }
        if (alternateVersion != 0) {
            return (alternateVersion - 1) * 0xd + (bossId + 0x2d);
        }
    }
fail:
    return 0;
}
