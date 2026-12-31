#if defined(jpn)
#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif

#include "std_library_functions.h"

struct Struct_ov008_0218712c {
    unsigned char unknown_0_[0xb8];
    void* pTextBuffer_b8_;
    unsigned char unknown_bc_[0x130 - 0xbc];
    unsigned char windowManager_130_[0xa0];
    short nextLayout_1d0_[8];
    unsigned char unknown_1e0_;
    unsigned char nextWindowId_1e1_;
    unsigned char unknown_1e2_[3];
    unsigned char isNextWindowTransparent_1e5_;
    unsigned char isNextWindowFrameless_1e6_;
    unsigned char fontSize_1e7_;
};

extern "C" {
    void AppendPlayTimeText_ov008_02187278(Struct_ov008_0218712c*, void*, int, void*);
#if defined(jpn)
    void OpenTextWindow_0205d304(void*, void*, int, int, bool, bool, void*);
#else
    void OpenTextWindow_0205d304(void*, void*, int, int, bool, bool, void*, bool);
#endif

    void OpenPlayTimeWindows_ov008_0218712c(Struct_ov008_0218712c* battleRecords, void* clearRecords) {
        battleRecords->nextLayout_1d0_[0] = LOW_REGION(10, 5);
        battleRecords->nextLayout_1d0_[1] = 2;
        battleRecords->nextLayout_1d0_[2] = LOW_REGION(1, 7);
        battleRecords->nextLayout_1d0_[3] = LOW_REGION(6, 7);
        battleRecords->nextLayout_1d0_[4] = 2;
        battleRecords->nextLayout_1d0_[5] = 4;
        battleRecords->nextLayout_1d0_[6] = 10;
        battleRecords->nextLayout_1d0_[7] = 16;
        battleRecords->fontSize_1e7_ = 10;
        battleRecords->nextWindowId_1e1_ = 1;
        battleRecords->isNextWindowTransparent_1e5_ = 1;
        battleRecords->isNextWindowFrameless_1e6_ = 1;
        memset(battleRecords->pTextBuffer_b8_, 0, LOW_REGION(0x800, 0x960));
        AppendPlayTimeText_ov008_02187278(battleRecords, battleRecords->pTextBuffer_b8_, 0, clearRecords);
#if defined(jpn)
        OpenTextWindow_0205d304(battleRecords->windowManager_130_, battleRecords->pTextBuffer_b8_, 0, 0, false, false, 0);
#else
        OpenTextWindow_0205d304(battleRecords->windowManager_130_, battleRecords->pTextBuffer_b8_, 0, 0, false, false, 0, false);
#endif

        battleRecords->nextLayout_1d0_[0] = LOW_REGION(10, 5);
        battleRecords->nextLayout_1d0_[1] = 2;
        battleRecords->nextLayout_1d0_[2] = LOW_REGION(1, 7);
        battleRecords->nextLayout_1d0_[3] = LOW_REGION(11, 12);
        battleRecords->nextLayout_1d0_[4] = 2;
        battleRecords->nextLayout_1d0_[5] = 4;
        battleRecords->nextLayout_1d0_[6] = 10;
        battleRecords->nextLayout_1d0_[7] = 16;
        battleRecords->fontSize_1e7_ = 10;
        battleRecords->nextWindowId_1e1_ = 2;
        battleRecords->isNextWindowTransparent_1e5_ = 1;
        battleRecords->isNextWindowFrameless_1e6_ = 1;
        memset(battleRecords->pTextBuffer_b8_, 0, LOW_REGION(0x800, 0x960));
        AppendPlayTimeText_ov008_02187278(battleRecords, battleRecords->pTextBuffer_b8_, 1, clearRecords);
#if defined(jpn)
        OpenTextWindow_0205d304(battleRecords->windowManager_130_, battleRecords->pTextBuffer_b8_, 0, 0, false, false, 0);
#else
        OpenTextWindow_0205d304(battleRecords->windowManager_130_, battleRecords->pTextBuffer_b8_, 0, 0, false, false, 0, false);
#endif
    }
}
