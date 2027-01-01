#include <globaldefs.h>

struct Struct_ov017_021a3ef0_11 { unsigned char unknown_0_[0x20]; void* pInn_20_; };

extern "C" void CloseInn_ov003_0215c800(void*);
extern "C" void FreeInnTaskMemory_ov017_021bac8c(Struct_ov017_021a3ef0_11*);

// USA: EndInnTask_ov017_021baeb0
extern "C" ARM void EndInnTask_ov017_021baeb0(Struct_ov017_021a3ef0_11* innTask) {
    void* inn = innTask->pInn_20_;
    if (inn) CloseInn_ov003_0215c800(inn);
    FreeInnTaskMemory_ov017_021bac8c(innTask);
    ((unsigned char*)innTask)[1] = 1;
}
