#include <globaldefs.h>

// USA: GetEventTaskScriptedBattleId_ov017_021bb9fc
extern "C" ARM short GetEventTaskScriptedBattleId_ov017_021bb9fc(void* eventTask) {
#if defined(jpn)
    enum { Enum_ov017_021bb9fc_334 = 0x14a };
#else
    enum { Enum_ov017_021bb9fc_334 = 0x14e };
#endif
    return *(short*)((char*)eventTask + Enum_ov017_021bb9fc_334);
}
