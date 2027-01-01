#include <globaldefs.h>

struct Struct_ov008_02185964 { char unknown_0_[0x60]; int pendingScriptEntry_60_; int runningScriptEntry_64_; };

// USA: IsSelectionScriptIdle_ov008_02185964
extern "C" ARM int IsSelectionScriptIdle_ov008_02185964(struct Struct_ov008_02185964* script) {
    return ((script->pendingScriptEntry_60_ == -1) & (script->runningScriptEntry_64_ == -1)) != 0;
}
