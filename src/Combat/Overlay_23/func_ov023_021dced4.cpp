#include <globaldefs.h>

struct Struct_ov023_021dced4 {
#if defined(jpn)
    char unknown1_0_[0x715];
#else
    char unknown_0_[0x799];
#endif
    unsigned char quantity_799_;
};

// USA: SetItemInfoPanelQuantity_ov023_021dced4
extern "C" ARM void SetItemInfoPanelQuantity_ov023_021dced4(void* panel, unsigned char quantity) {
    ((Struct_ov023_021dced4*)panel)->quantity_799_ = quantity;
}
