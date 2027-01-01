#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" unsigned short HasTakenVocation_ov004_0215eb20(void* partyMember, int vocation);

extern int gListedVocations_ov004_02170854[];
extern unsigned char gUnlockedVocationFlags_ov004_02170838[];
extern unsigned char data_ov004_021707e8;
#if defined(jpn)

extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState*, int);
#else
#endif

// USA: GetNextUnlockedVocationSlot_ov004_0215e9dc
extern "C" ARM int GetNextUnlockedVocationSlot_ov004_0215e9dc(void* menu, void* memberIndex, int vocationSlot, int isForward) {
    GameObject* member = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), (int)memberIndex);
    int nextVocationSlot = vocationSlot;

    if (gListedVocations_ov004_02170854[nextVocationSlot] == 0) {
        goto done;
    }

    if (isForward) {
        nextVocationSlot = (unsigned char)(nextVocationSlot + 1);
        nextVocationSlot = (unsigned char)(nextVocationSlot % 0xd);
        if (nextVocationSlot == 0) nextVocationSlot = 1;
    } else {
        nextVocationSlot = (unsigned char)(nextVocationSlot - 1);
        if ((unsigned)nextVocationSlot < 1) nextVocationSlot = 0xc;
    }

    goto loop_test;
loop_body:
    if (isForward) {
        nextVocationSlot = (unsigned char)(nextVocationSlot + 1);
        nextVocationSlot = (unsigned char)(nextVocationSlot % 0xd);
        if (*((unsigned char*)&data_ov004_021707e8 + 2) && nextVocationSlot == 0) nextVocationSlot = (unsigned char)(nextVocationSlot + 1);
        if (!HasTakenVocation_ov004_0215eb20(member, gListedVocations_ov004_02170854[nextVocationSlot]) || !gUnlockedVocationFlags_ov004_02170838[nextVocationSlot]) goto loop_test;
        goto done;
    } else {
        nextVocationSlot = (unsigned char)(nextVocationSlot - 1);
        if ((unsigned)nextVocationSlot < 1) nextVocationSlot = 0xc;
        if (*((unsigned char*)&data_ov004_021707e8 + 2) && nextVocationSlot == 0) nextVocationSlot = 0xc;
        if (!HasTakenVocation_ov004_0215eb20(member, gListedVocations_ov004_02170854[nextVocationSlot]) || !gUnlockedVocationFlags_ov004_02170838[nextVocationSlot]) goto loop_test;
        goto done;
    }
loop_test:
    if (!HasTakenVocation_ov004_0215eb20(member, gListedVocations_ov004_02170854[nextVocationSlot]) || !gUnlockedVocationFlags_ov004_02170838[nextVocationSlot]) goto loop_body;
done:
    return nextVocationSlot;
}
