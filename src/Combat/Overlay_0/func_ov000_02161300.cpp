#include <globaldefs.h>

extern "C" int FindPartyMemberPanel_ov000_02161318(void *battleUI);

#if defined(jpn)
enum { Enum_ov000_02161300_14176 = 0x371c };
#else
enum { Enum_ov000_02161300_14176 = 0x3760 };
#endif

// USA: FindPartyMemberPanel_ov000_02161300
extern "C" ARM void FindPartyMemberPanel_ov000_02161300(void *battleScene) {
    if (FindPartyMemberPanel_ov000_02161318((char*)battleScene + Enum_ov000_02161300_14176) == 0) {
        return;
    }
}
