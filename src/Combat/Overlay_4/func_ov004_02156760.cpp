#include <globaldefs.h>
#include "GameState/BattleRecordSnapshot.h"

extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" void* FindMenuObjectById_ov023_021f6880(void** objectList, int id);
extern "C" unsigned int func_ov023_021f6f10(void* arg0);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

// USA: ResetAccoladeListPageNumbers_ov004_02156760
// KEEP-NAME
extern "C" ARM int ResetAccoladeListPageNumbers_ov004_02156760(void* menu) {
    BattleRecords_02061c04 battleRecords;
    char* grid = (char*)FindMenuObjectById_ov023_021f6880((void**)GetMenuObjectList_ov011_021849c8(menu), 3);
    if (grid == 0) {
        return 0;
    }
    if (func_ov023_021f6f10(grid) != 7) {
        return 0;
    }
    GetBattleRecords_020ac4c0(&battleRecords);
#if defined(jpn)
    const unsigned int entriesPerPage = 16;
#else
    const unsigned int entriesPerPage = 12;
#endif
    unsigned int pageCount;
    unsigned int accoladeCount = battleRecords.accoladeCount_10_0_;
    pageCount = accoladeCount / entriesPerPage;
    unsigned int remainder = accoladeCount % entriesPerPage;
    if (remainder != 0) {
        pageCount = pageCount + 1;
    }
    if (pageCount != 0) {
        *(unsigned short*)(grid + 0x5c) = 0;
        *(unsigned short*)(grid + 0x5e) = pageCount;
        return 0;
    }
    QueueMenuScriptEntry_ov011_021848a0(menu, 0x66);
    return 0;
}
