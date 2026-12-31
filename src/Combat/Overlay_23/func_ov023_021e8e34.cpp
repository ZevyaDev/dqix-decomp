#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);

struct LocalWireless_0202c1a4;
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);

extern "C" int func_02053c6c(unsigned char* gameObject);

extern "C" int AppendXPositionTag_02041a28(char* buffer, int x);
extern "C" int AppendText_02042058(char* buffer, const char* text);

// USA: AppendCenteredPlayerInfoName_ov023_021e8e34
extern "C" ARM void AppendCenteredPlayerInfoName_ov023_021e8e34(void* playerInfoPanel) {
    if (*(int*)((char*)playerInfoPanel + 0x5f4) == 0) return;
    char* text = *(char**)((char*)playerInfoPanel + 0x5d8);
    GameState* gameState = GameState::GetInstance();
    void* localWireless = func_0202ae18();
    int partyMemberData = 0;
    if (!IsLocalWirelessOn_0202b7d8((int*)localWireless)) {
        GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, 0);
        if (partyMember) partyMemberData = func_02053c6c((unsigned char*)partyMember);
    } else {
        int protagonistObjectIndex = GetOwnProtagonistObjectIndex_0202c1a4((struct LocalWireless_0202c1a4*)localWireless);
        GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, protagonistObjectIndex);
        if (partyMember) partyMemberData = func_02053c6c((unsigned char*)partyMember);
    }
    if (partyMemberData == 0) return;
    char* name = (char*)partyMemberData + 0x3c;
    int nameLength = strlen(name);
    int paddedNameWidth = nameLength * 5 + 6;
    int x = (paddedNameWidth / 8 + 1) * 8 - nameLength * 5;
    x = x / 2;
    AppendXPositionTag_02041a28(text, x);
    AppendText_02042058(text, name);
}
