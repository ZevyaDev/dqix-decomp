#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"

#if defined(jpn)
#define RG(u, j) (j)
#else
#define RG(u, j) (u)
#endif

struct Struct_02061c04_21 {
    unsigned char unknown_0_[RG(0xc68, 0xb2c)];
    unsigned char unknown_c68_[5];
};

extern "C" unsigned char GetPartyOrder_020114ec(char* gameState, void* outPartyOrder);
extern "C" void func_ov002_02154c30(void* arg0);

// USA: PrepareTargetMemberList_ov002_02154f4c
extern "C" ARM int PrepareTargetMemberList_ov002_02154f4c(unsigned char* menu) {
    GameState* gameState = GameState::GetInstance();
    unsigned char partyOrder[8];
    unsigned char partyMemberCount = GetPartyOrder_020114ec((char*)gameState, partyOrder);
    unsigned char memberCount = 0;
    unsigned char i;

    partyOrder[partyMemberCount] = 4;
    for (i = 0; i < partyMemberCount; i++) {
        if (gameState->GetPartyMemberByIndex(partyOrder[i]) != NULL) {
            ((Struct_02061c04_21*)(menu + memberCount + 0x1000))->unknown_c68_[0] = partyOrder[i];
            memberCount = memberCount + 1;
        }
    }
    ((Struct_02061c04_21*)(menu + memberCount + 0x1000))->unknown_c68_[0] = 4;
    menu[0x1000 + RG(0xc6d, 0xb31)] = memberCount;

    int j;
    for (j = 0; j < 4; j++) {
        memset(menu + RG(0xa70 + 0x1000, 0x19c8) + j * 16, 0, 4);
    }
    func_ov002_02154c30(menu + RG(0xa70 + 0x1000, 0x19c8));
    return 0;
}
