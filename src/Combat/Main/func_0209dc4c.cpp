#include <globaldefs.h>
#if defined(jpn)
#define data_02109cc4 data_0210997c
#endif
#include "std_library_functions.h"

struct Struct_020f1758 {
    int native_0_;
    int nativeIndex_4_;
};

extern int data_02109cc4[49];
extern struct Struct_020f1758 gQuestBattleScriptNativeEntries_020f1758;

extern "C" void SetScriptNatives_ov017_021d4cc0(void*, int*, int);

// USA: SetQuestBattleScriptNatives_0209dc4c
extern "C" ARM void SetQuestBattleScriptNatives_0209dc4c(void* scriptVM) {
    memset(data_02109cc4, 0, sizeof(data_02109cc4));

    for (struct Struct_020f1758* nativeEntry = &gQuestBattleScriptNativeEntries_020f1758; nativeEntry != NULL; nativeEntry++) {
        if (nativeEntry->native_0_ == 0) {
            break;
        }
        if (nativeEntry->nativeIndex_4_ >= 0 && nativeEntry->nativeIndex_4_ < 49) {
            if (data_02109cc4[nativeEntry->nativeIndex_4_] != 0) {
                for (;;) {}
            } else {
                data_02109cc4[nativeEntry->nativeIndex_4_] = nativeEntry->native_0_;
            }
        }
    }

    SetScriptNatives_ov017_021d4cc0(scriptVM, data_02109cc4, 49);
}
