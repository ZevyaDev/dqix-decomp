#include <globaldefs.h>

// USA: RecordFieldMonsterDespawnVote_02079710
extern "C" ARM void RecordFieldMonsterDespawnVote_02079710(unsigned char* fieldMonster, int playerIndex, int isDespawnAllowed) {
    fieldMonster[0x17e] |= (1 << playerIndex);
    if (isDespawnAllowed) {
        fieldMonster[0x17e] |= (1 << (playerIndex + 4));
    }
}
