#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x5ab4
#define REGION_OFFSET_1 0x5abc
#define REGION_OFFSET_2 0x5ab8
#define REGION_OFFSET_3 0x5ab9
#define REGION_OFFSET_4 0x5aba
#define REGION_OFFSET_5 0x57e4
#else
#define REGION_OFFSET_0 0x58c4
#define REGION_OFFSET_1 0x58cc
#define REGION_OFFSET_2 0x58c8
#define REGION_OFFSET_3 0x58c9
#define REGION_OFFSET_4 0x58ca
#define REGION_OFFSET_5 0x55f4
#endif


// USA: SetBattleResult_ov000_02163344
extern "C" ARM void SetBattleResult_ov000_02163344(void* battleScene, int totalGold, short turnCount, unsigned char livingMemberMask, unsigned short resultMessageKind, unsigned short resultMonsterId) {
    unsigned char* battleSceneBytes = (unsigned char*)battleScene;
    *(int*)(battleSceneBytes + REGION_OFFSET_0) = totalGold;
    *(short*)(battleSceneBytes + REGION_OFFSET_1) = turnCount;
    battleSceneBytes[REGION_OFFSET_2] = livingMemberMask;
    battleSceneBytes[REGION_OFFSET_3] = (unsigned char)resultMessageKind;
    *(unsigned short*)(battleSceneBytes + REGION_OFFSET_4) = resultMonsterId;
    *(unsigned int*)(battleSceneBytes + REGION_OFFSET_5) |= 0x2000;
}
