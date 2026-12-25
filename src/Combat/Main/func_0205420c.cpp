#include <globaldefs.h>

#if defined(jpn)
enum { Enum_0205420c_336 = 0x144 };
#else
enum { Enum_0205420c_336 = 0x150 };
#endif

extern "C" void EndHidingFromMonsters_02083c48(void*);

struct Struct_0205420c {
    char unknown_0_[Enum_0205420c_336];
    void* pPartyMemberData_150_;
};

// USA: EndPartyMemberHidingFromMonsters_0205420c
extern "C" ARM void EndPartyMemberHidingFromMonsters_0205420c(struct Struct_0205420c* partyMember, int, int) {
    void* memberData = partyMember->pPartyMemberData_150_;
    if (memberData != NULL) EndHidingFromMonsters_02083c48(memberData);
}
