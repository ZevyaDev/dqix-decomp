#include <globaldefs.h>

struct Struct_ov023_021fff08 {
    char unknown_0_[0x4];
    void *unknown_4_;
};

extern struct Struct_ov023_021fff08 gDownloadScriptContext_ov023_021fff08;

// USA: SetDownloadScriptItemTable_ov023_021f5598
extern "C" ARM void SetDownloadScriptItemTable_ov023_021f5598(void *itemTable) {
    gDownloadScriptContext_ov023_021fff08.unknown_4_ = itemTable;
}
