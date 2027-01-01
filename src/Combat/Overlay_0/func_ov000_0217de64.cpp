#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x1faa
#define REGION_OFFSET_1 0x1fa0
#define REGION_OFFSET_2 0x1f98
#else
#define REGION_OFFSET_0 0x1d72
#define REGION_OFFSET_1 0x1d68
#define REGION_OFFSET_2 0x1d60
#endif


extern "C" int UpdateCallToArms_02092bcc(void* callToArms, int ticks);
extern "C" int ReleaseCallToArms_02092b34(void* callToArms);
extern "C" void RebuildBattleMenuWindowText_ov000_02176e3c(void* battleUI, int panel, int windowId, int panelCount, int enemyTargetCount, int hasCursorMark);
extern "C" void ConfigureBattleMenuCursors_ov000_0217c638(void* battleUI, int panelCount, int enemyTargetCount);

// USA: UpdateBattleCallToArms_ov000_0217de64
extern "C" ARM void UpdateBattleCallToArms_ov000_0217de64(char* battleUI, int panelCount, int enemyTargetCount) {
    unsigned short flags = *(unsigned short*)(battleUI + REGION_OFFSET_0);
    *(unsigned short*)(battleUI + REGION_OFFSET_0) = flags & ~0x100;
    int isCallToArmsOver = UpdateCallToArms_02092bcc(battleUI + 0x7c, *(int*)(battleUI + 0x94c));
    if (isCallToArmsOver == 0) {
        return;
    }
    ReleaseCallToArms_02092b34(battleUI + 0x7c);
    signed char windowStackTop = *(signed char*)(battleUI + REGION_OFFSET_1);
    *(unsigned char*)(battleUI + windowStackTop + REGION_OFFSET_2) = 0;
    *(signed char*)(battleUI + REGION_OFFSET_1) = *(signed char*)(battleUI + REGION_OFFSET_1) - 1;
    RebuildBattleMenuWindowText_ov000_02176e3c(battleUI, 0, *(signed char*)(battleUI + *(signed char*)(battleUI + REGION_OFFSET_1) + REGION_OFFSET_2), panelCount, enemyTargetCount, 0);
    ConfigureBattleMenuCursors_ov000_0217c638(battleUI, panelCount, enemyTargetCount);
}
