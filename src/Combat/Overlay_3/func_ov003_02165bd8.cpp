#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
enum { Enum_ov003_02165bd8_1116 = 0x284 };
enum { Enum_ov003_02165bd8_1183 = 0x2c7 };
#else
enum { Enum_ov003_02165bd8_1116 = 0x45c };
enum { Enum_ov003_02165bd8_1183 = 0x49f };
#endif

extern "C" void GetPattyMemberLimit_ov003_02160c58(unsigned char* pattyMenu, short* outPattyMemberLimit, short* outFreeSlotCount);
extern "C" void* GetParty_02010828(GameState*);

extern "C" void OpenPattyMemberListWindowWithOthers_ov003_02165c9c(unsigned char* pattyMenu);

// USA: UpdatePattyMemberListPageWithOthers_ov003_02165bd8
extern "C" ARM void UpdatePattyMemberListPageWithOthers_ov003_02165bd8(unsigned char* pattyMenu) {
    short pattyMemberLimit, recruitableCount;
    GetPattyMemberLimit_ov003_02160c58(pattyMenu, &pattyMemberLimit, &recruitableCount);

    unsigned char memberCount = *((unsigned char*)GetParty_02010828(GameState::GetInstance()) + 0xf7c);
    recruitableCount = recruitableCount - (memberCount - 1);

    unsigned char* partyBytes = (unsigned char*)GetParty_02010828(GameState::GetInstance()) + 0x2000;
    int itemCount = partyBytes[0xc8c];
    if (recruitableCount != 0) {
        itemCount += 1;
    }
    int pageCount = (itemCount + 3) / 4;

    int cursorMoveFlags = *(int*)(pattyMenu + Enum_ov003_02165bd8_1116);
    if (cursorMoveFlags & 0x10) {
        pattyMenu[Enum_ov003_02165bd8_1183] = (signed char)pattyMenu[Enum_ov003_02165bd8_1183] + 1;
    } else if (cursorMoveFlags & 0x20) {
        pattyMenu[Enum_ov003_02165bd8_1183] = (signed char)pattyMenu[Enum_ov003_02165bd8_1183] - 1;
    }
    if (pageCount <= (signed char)pattyMenu[Enum_ov003_02165bd8_1183]) {
        pattyMenu[Enum_ov003_02165bd8_1183] = 0;
    } else if ((signed char)pattyMenu[Enum_ov003_02165bd8_1183] < 0) {
        pattyMenu[Enum_ov003_02165bd8_1183] = pageCount - 1;
    }

    OpenPattyMemberListWindowWithOthers_ov003_02165c9c(pattyMenu);
}
