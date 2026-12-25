#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void SetScriptNatives_ov017_021d4cc0(void* scriptVM, int* natives, int nativeCount);

struct Struct_ov001_02164d6c { unsigned int native_0_; int nativeIndex_4_; };
extern struct Struct_ov001_02164d6c gEventScriptOpcodes_ov001_02164d6c[];
extern int gEventScriptNatives_ov001_02165d74[1000];

// USA: SetEventScriptNatives_ov001_02164114
extern "C" ARM void SetEventScriptNatives_ov001_02164114(void* scriptVM) {
    memset(gEventScriptNatives_ov001_02165d74, 0, 0xfa0);
    struct Struct_ov001_02164d6c* nativeEntry = gEventScriptOpcodes_ov001_02164d6c;
    while (nativeEntry != 0) {
        if (nativeEntry->native_0_ == 0) {
            break;
        }
        if (nativeEntry->nativeIndex_4_ >= 0 && nativeEntry->nativeIndex_4_ < 0x3e8) {
            if (gEventScriptNatives_ov001_02165d74[nativeEntry->nativeIndex_4_] != 0) {
                while (1) {}
            }
            gEventScriptNatives_ov001_02165d74[nativeEntry->nativeIndex_4_] = nativeEntry->native_0_;
        }
        nativeEntry++;
    }
    SetScriptNatives_ov017_021d4cc0(scriptVM, gEventScriptNatives_ov001_02165d74, 0x3e8);
}
