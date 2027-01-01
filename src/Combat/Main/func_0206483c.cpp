#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" int func_02053c6c(unsigned char* gameObject);

// USA: DoesTextMatchHeroName_0206483c
extern "C" ARM int DoesTextMatchHeroName_0206483c(void* flagManager, char* text) {
    GameState* gameState = GameState::GetInstance();
    GameObject* partyMemberBase = GetPartyMemberBaseByIndex_0200ff1c(gameState, 0);
    char* name = (char*)func_02053c6c((unsigned char*)partyMemberBase) + 0x3c;
    int nameLength = strlen(name);
    int i;
    int isLeadByteEqual;

    for (i = 0; i < nameLength; text++, name++, i++) {
        if ((i % 2) == 0) {
            if (*text == *name) {
                isLeadByteEqual = 1;
            } else {
                isLeadByteEqual = 0;
            }
        } else if (isLeadByteEqual) {
            if (*text != *name) {
                return 0;
            }
        } else {
            unsigned char textByte = *(unsigned char*)text;
            unsigned char nameByte = *(unsigned char*)name;
            int kanaOffset = 0x5f;
            if (textByte > 0x7f) {
                kanaOffset = 0x5e;
            }
            int convertedByte = (textByte + kanaOffset) & 0xff;
            if (convertedByte != nameByte) {
                return 0;
            }
        }
    }
    return 1;
}
