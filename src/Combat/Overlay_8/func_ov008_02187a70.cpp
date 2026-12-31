#if defined(jpn)
#define R(j,u) (j)
#define func_ov012_02189d68 func_ov012_0218a804
#define data_ov009_0218ac04 data_ov009_0218bb6c
#define data_ov013_02187d94 data_ov013_02188cd0
#define func_ov012_0218adac func_ov012_0218bba0
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void AppendBattleRecordsCounts_ov008_02187b20(void* battleRecords, void* buffer, int clearRecords);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

struct Struct_ov008_02187a70 {
    char unknown_0_[0xb8];
    void* pTextBuffer_b8_;
    char unknown_bc_[0x1d0 - 0xbc];
    unsigned short nextWidth_1d0_;
    unsigned short nextHeight_1d2_;
    unsigned short nextX_1d4_;
    unsigned short nextY_1d6_;
    unsigned short nextTextX_1d8_;
    unsigned short nextTextY_1da_;
    unsigned short nextCharacterAdvance_1dc_;
    unsigned short nextLineHeight_1de_;
    char unknown_1e0_[0x1e1 - 0x1e0];
    unsigned char nextWindowId_1e1_;
    char unknown_1e2_[0x1e5 - 0x1e2];
    unsigned char isNextWindowTransparent_1e5_;
    unsigned char isNextWindowFrameless_1e6_;
    unsigned char fontSize_1e7_;
};

// USA: OpenBattleRecordsCountsWindow_ov008_02187a70
extern "C" ARM void OpenBattleRecordsCountsWindow_ov008_02187a70(Struct_ov008_02187a70* battleRecords, int clearRecords) {
    battleRecords->nextWidth_1d0_ = 0x12;
    battleRecords->nextHeight_1d2_ = R(0xc,0xb);
    battleRecords->nextX_1d4_ = 0xd;
    battleRecords->nextY_1d6_ = 3;
    battleRecords->nextTextX_1d8_ = 2;
    battleRecords->nextTextY_1da_ = 1;
    battleRecords->nextCharacterAdvance_1dc_ = 0xa;
    battleRecords->nextLineHeight_1de_ = 0xf;
    battleRecords->fontSize_1e7_ = 0xa;
    battleRecords->nextWindowId_1e1_ = 3;
    battleRecords->isNextWindowTransparent_1e5_ = 1;
    battleRecords->isNextWindowFrameless_1e6_ = 1;
    memset(battleRecords->pTextBuffer_b8_, 0, R(0x800,0x960));
    AppendBattleRecordsCounts_ov008_02187b20(battleRecords, battleRecords->pTextBuffer_b8_, clearRecords);
#if defined(jpn)
    OpenTextWindow_0205d304((char*)battleRecords + 0x130, battleRecords->pTextBuffer_b8_, 0, 0, 0, 0, 0);
#else
    OpenTextWindow_0205d304((char*)battleRecords + 0x130, battleRecords->pTextBuffer_b8_, 0, 0, 0, 0, 0, 0);
#endif
}
