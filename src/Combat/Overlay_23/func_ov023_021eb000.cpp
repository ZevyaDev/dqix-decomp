#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov023_021fddb8 { int native_0_; int nativeIndex_4_; };
extern struct Struct_ov023_021fddb8 gSelectionScriptNativeEntries_ov023_021fddb8[];
extern int gSelectionScriptNatives_ov023_021ffa4c[];
extern "C" void SetScriptNatives_ov017_021d4cc0(void* scriptVM, void* natives, int nativeCount);

// USA: SetSelectionScriptNatives_ov023_021eb000
extern "C" ARM void SetSelectionScriptNatives_ov023_021eb000(void* scriptVM) {
    memset(gSelectionScriptNatives_ov023_021ffa4c, 0, 0x4b0);
    struct Struct_ov023_021fddb8* nativeEntry;
    for (nativeEntry = gSelectionScriptNativeEntries_ov023_021fddb8; nativeEntry != 0; nativeEntry++) {
        if (nativeEntry->native_0_ == 0) break;
        if (nativeEntry->nativeIndex_4_ >= 0 && nativeEntry->nativeIndex_4_ < 0x12c) {
            if (gSelectionScriptNatives_ov023_021ffa4c[nativeEntry->nativeIndex_4_] != 0) {
                for (;;) {}
            }
            gSelectionScriptNatives_ov023_021ffa4c[nativeEntry->nativeIndex_4_] = nativeEntry->native_0_;
        }
    }
    SetScriptNatives_ov017_021d4cc0(scriptVM, gSelectionScriptNatives_ov023_021ffa4c, 0x12c);
}
