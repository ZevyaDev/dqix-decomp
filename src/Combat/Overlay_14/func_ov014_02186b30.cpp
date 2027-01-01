#if defined(jpn)
#define R(j,u) (j)
#define func_ov008_021889f8 func_ov008_0218973c
#define data_ov005_0215cd20 data_ov005_0215e100
#define data_ov014_021894b8 data_ov014_0218a2f8
#define data_ov015_02193cfc data_ov015_0219482c
#define data_ov015_02194078 data_ov015_02194bb8
#define func_ov008_02188730 func_ov008_02189444
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "Resource/FontBankLoader.h"
#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"

extern "C" void ClearMonsterListTable_020972c8(int* monsterListTable);
extern "C" void DestroyMonsterPage_ov014_021845ec(void* monsterPage);

struct Struct_ov014_02186b30 {
    char unknown_0_[0xa4];
    int monsterList_a4_;
    char unknown_a8_[0xb4 - 0xa8];
    SafeAllocator* pAllocators_b4_;
    char unknown_b8_[0x168 - 0xb8];
    int loadTaskId_168_;
};

static inline void inline_020dbf70(int& arg0) {
    BackgroundLoader::GetInstance()->RemoveTask(arg0);
    arg0 = -1;
}

// USA: ReleaseDefeatedMonsterListMenu_ov014_02186b30
extern "C" ARM void ReleaseDefeatedMonsterListMenu_ov014_02186b30(struct Struct_ov014_02186b30* defeatedMonsterList) {
    if (defeatedMonsterList->loadTaskId_168_ >= 0) {
        inline_020dbf70(defeatedMonsterList->loadTaskId_168_);
    }
    FontLoader_0208cb08* fontLoader = GetFontLoader_02094a00();
    ClearLoadedFontSets_02094b40(fontLoader);
    CancelFontLoad_02094ab0(fontLoader);
    ClearMonsterListTable_020972c8(&defeatedMonsterList->monsterList_a4_);
    DestroyMonsterPage_ov014_021845ec(defeatedMonsterList);
    if (defeatedMonsterList->pAllocators_b4_ == 0) {
        return;
    }
    int i;
    for (i = 0; i < 5; i++) {
        if (defeatedMonsterList->pAllocators_b4_[i].GetSignedAllocator()) {
            defeatedMonsterList->pAllocators_b4_[i].Destroy();
        }
    }
}
