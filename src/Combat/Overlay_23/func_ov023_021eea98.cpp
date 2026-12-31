#include <globaldefs.h>

struct Struct_ov023_021eea98 {
    #if defined(jpn)
    char unknown1_0_[0x8b8];
#else
    char unknown_0_[0x950];
#endif
    int vocation_950_;
};

struct Struct_ov023_021edf54 {
    #if defined(jpn)
    char unknown_0_[0x144];
#else
    char unknown1_0_[0x150];
#endif
    struct Struct_ov023_021eea98* pPartyMemberData_150_;
};

// USA: GetCurrentVocationExperience_ov023_021eea98
extern "C" ARM int GetCurrentVocationExperience_ov023_021eea98(struct Struct_ov023_021edf54* partyMember) {
    struct Struct_ov023_021eea98* partyMemberData = partyMember->pPartyMemberData_150_;
    return *(int*)((char*)partyMemberData + (partyMemberData->vocation_950_ * 4) + 0x138);
}
