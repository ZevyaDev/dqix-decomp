#include <globaldefs.h>

struct Struct_ov008_02185964 { char unknown_0_[0x60]; int pendingScriptEntry_60_; int runningScriptEntry_64_; };

// USA: func_ov008_02185964
extern "C" ARM int func_ov008_02185964(struct Struct_ov008_02185964* arg0) {
    return ((arg0->pendingScriptEntry_60_ == -1) & (arg0->runningScriptEntry_64_ == -1)) != 0;
}
