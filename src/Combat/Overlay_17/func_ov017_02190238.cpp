#include <globaldefs.h>

extern "C" void RemovePartyMember_ov017_02190264(void* gameResources, int memberIndex);

// USA: func_ov017_02190238
extern "C" ARM void func_ov017_02190238(void* arg0) {
    for (int var0 = 0; var0 < 4; var0++) {
        RemovePartyMember_ov017_02190264(arg0, var0);
    }
}
