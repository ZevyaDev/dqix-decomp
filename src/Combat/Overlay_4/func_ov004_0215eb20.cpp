#include <globaldefs.h>

// USA: HasTakenVocation_ov004_0215eb20
extern "C" ARM unsigned short HasTakenVocation_ov004_0215eb20(void* partyMember, int vocation) {
#if defined(jpn)
    enum { Enum_ov004_0215eb20_336 = 0x144, Enum_ov004_0215eb20_2388 = 0x8bc };
#else
    enum { Enum_ov004_0215eb20_336 = 0x150, Enum_ov004_0215eb20_2388 = 0x954 };
#endif
    void* memberData = *(void**)((char*)partyMember + Enum_ov004_0215eb20_336);
    unsigned short takenVocations = *(unsigned short*)((char*)memberData + Enum_ov004_0215eb20_2388);
    return (unsigned short)(takenVocations & (1 << vocation));
}
