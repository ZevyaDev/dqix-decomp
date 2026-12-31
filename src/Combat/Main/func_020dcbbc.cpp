#include <globaldefs.h>

extern "C" int IsPartyMemberReachable_020dc920(int memberIndex, int isWirelessStatusChecked, int isPairedZoneAllowed, int isBenediction);

// USA: IsAnyPartyMemberReachable_020dcbbc
extern "C" ARM int IsAnyPartyMemberReachable_020dcbbc(unsigned char* memberList, int memberCount, int isWirelessStatusChecked, int isPairedZoneAllowed, int isBenediction) {
    bool isAnyReachable = false;
    for (signed char i = 0; i < memberCount; i++) {
        isAnyReachable = isAnyReachable | IsPartyMemberReachable_020dc920(memberList[i], isWirelessStatusChecked, isPairedZoneAllowed, isBenediction);
    }
    return isAnyReachable;
}
