#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
extern "C" void* func_ov004_02168f08(void* arg0, int arg1);
#else
extern "C" void* func_ov023_021f6524(void* arg0, int arg1);
#endif
extern "C" int GetMenuGridCursorIndex_ov023_021f9bc8(char* grid);
struct Struct_ov004_0216950c;
extern "C" void ClearPalRecord_ov004_021695fc(struct Struct_ov004_0216950c* palRecord);
extern "C" void RefreshPalsList_ov004_0216920c(void* menu);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);
extern "C" int ResumePalsList_ov004_02169adc(void* menu);

extern void* gPalsMenu_ov004_02171030;

struct Struct_ov004_0216950c_2 { char unknown_0_[0x5c]; short page_5c_; short pageCount_5e_; };

// USA: RemoveSelectedPal_ov004_0216950c
extern "C" ARM int RemoveSelectedPal_ov004_0216950c(void* menu) {
#if defined(jpn)
    unsigned char* palsList = *(unsigned char**)((char*)gPalsMenu_ov004_02171030 + 0x10);
#else
    unsigned char* palsList = *(unsigned char**)((char*)gPalsMenu_ov004_02171030 + 0x190);
#endif
    if (!palsList) return 0;

#if defined(jpn)
    struct Struct_ov004_0216950c_2* grid = (struct Struct_ov004_0216950c_2*)func_ov004_02168f08(menu, 0x64);
#else
    struct Struct_ov004_0216950c_2* grid = (struct Struct_ov004_0216950c_2*)func_ov023_021f6524(menu, 0x64);
#endif
    short page = grid->page_5c_;
    unsigned char *palRecord, *nextPalRecord;
    int palIndex = GetMenuGridCursorIndex_ov023_021f9bc8((char*)grid) + page * 8;
    palRecord = palsList + 4 + palIndex * 0x2c;
    nextPalRecord = palsList + 4 + (palIndex + 1) * 0x2c;
    ClearPalRecord_ov004_021695fc((struct Struct_ov004_0216950c*)palRecord);

    int recordSize = 0x2c;
    for (; palIndex < palsList[0]; palIndex++) {
        memcpy(palRecord, nextPalRecord, recordSize);
        palRecord += recordSize;
        nextPalRecord += recordSize;
    }

    unsigned char palCount = --palsList[0];
    unsigned char* lastPalRecord = palsList + 4 + palCount * 0x2c;
    ClearPalRecord_ov004_021695fc((struct Struct_ov004_0216950c*)lastPalRecord);

    if (palsList[0] <= 8) {
        grid->page_5c_ = 0;
        grid->pageCount_5e_ = 1;
    }
    RefreshPalsList_ov004_0216920c(menu);

    if (palsList[0] == 0) {
        QueueMenuScriptEntry_ov011_021848a0(menu, 0x66);
        return 0;
    }
    ResumePalsList_ov004_02169adc(menu);
    return 0;
}
