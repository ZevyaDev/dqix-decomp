#include <globaldefs.h>

extern "C" void ChooseUSBConnectorSearchBackOnBPressOrLidClose_ov031_02234aa4(void);
extern "C" void func_ov031_02234adc(void);
extern "C" void CancelUSBConnectorSearchIfBackChosen_ov031_02234ae0(void);

// USA: func_ov031_02234a90
extern "C" ARM void func_ov031_02234a90(void) {
    ChooseUSBConnectorSearchBackOnBPressOrLidClose_ov031_02234aa4();
    func_ov031_02234adc();
    CancelUSBConnectorSearchIfBackChosen_ov031_02234ae0();
}
