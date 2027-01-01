#include <globaldefs.h>

extern "C" void ChooseAccessPointSearchCancelOnBPress_ov031_0223232c(void);
extern "C" void func_ov031_02232350(void);
extern "C" void CancelAccessPointSearchIfChosen_ov031_02232354(void);
extern "C" void HandleAccessPointSearchResultAfterDelay_ov031_02232204(void);

// USA: func_ov031_022321ec
extern "C" ARM void func_ov031_022321ec(void) {
    ChooseAccessPointSearchCancelOnBPress_ov031_0223232c();
    func_ov031_02232350();
    CancelAccessPointSearchIfChosen_ov031_02232354();
    HandleAccessPointSearchResultAfterDelay_ov031_02232204();
}
