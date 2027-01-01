#include <globaldefs.h>
#include <GameState/GameState.h>

extern "C" void* GetParty_02010828(GameState*);

extern "C" ARM void FilterAllyTargetIndices_ov000_0217ee7c(signed char* allyTargetIndices, signed char* allyTargetCount,
                                     int excludedMemberIndex, int filterMode)
{
    unsigned char* party = static_cast<unsigned char*>(GetParty_02010828(GameState::GetInstance()));
    signed char remainingCount = *allyTargetCount;
    switch (filterMode) {
    case 0:
        break;
    case 1:
        for (signed char i = 0; i < *allyTargetCount; ++i) {
            signed char memberIndex = allyTargetIndices[i];
            int isInParty = 0;
            for (signed char j = 0; j < party[0xf7c]; ++j) {
                if (memberIndex == (party + j)[0xf78]) {
                    isInParty = true;
                    break;
                }
            }
            if (!isInParty) {
                --remainingCount;
                allyTargetIndices[i] = -1;
            }
        }
        break;
    case 2:
        int isPartyMemberIndex = excludedMemberIndex >= 0 && excludedMemberIndex <= 3;
        if (isPartyMemberIndex) {
            for (signed char i = 0; i < remainingCount; ++i) {
                if (excludedMemberIndex == allyTargetIndices[i]) {
                    --remainingCount;
                    allyTargetIndices[i] = -1;
                    break;
                }
            }
        }
        break;
    }
    for (signed char i = 0; i < *allyTargetCount - 1; ++i) {
        if (allyTargetIndices[i] < 0) {
            for (signed char j = i + 1; j < *allyTargetCount; ++j) {
                if (allyTargetIndices[j] >= 0) {
                    allyTargetIndices[i] = allyTargetIndices[j];
                    allyTargetIndices[j] = -1;
                    break;
                }
            }
        }
    }
    *allyTargetCount = remainingCount;
}
