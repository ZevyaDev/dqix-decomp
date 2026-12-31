#include <globaldefs.h>


extern "C" short FindPartyTrickListId_0206e3e8(int flagManager, int trick);
extern "C" void SetFlag_0206df6c(void* flagManager, unsigned char* flags, int flagIndex, int isSet);

// USA: SetPartyTrickUnlocked_0206e348
extern "C" ARM void SetPartyTrickUnlocked_0206e348(unsigned char* flagManager, int trick, int isSet) {
    int listId = FindPartyTrickListId_0206e3e8((int)flagManager, (short)trick);
    if (listId - 0x11 < 0) return;
    SetFlag_0206df6c(flagManager, flagManager + 0x8c, listId + 0xbf1, isSet);
}
