#include <globaldefs.h>

struct Struct_ov031_0223ca40_2 {
    void* unknown_0_;
    void (*pFillFunction_4_)(void*, int);
};

struct Struct_ov031_0223ca40 {
    char unknown_0_[0x14];
    Struct_ov031_0223ca40_2* pDrawProcs_14_;
};

// USA: FillTextLayer_ov031_0223ca40
extern "C" ARM void FillTextLayer_ov031_0223ca40(void* textLayer, int color) {
    ((Struct_ov031_0223ca40*)textLayer)->pDrawProcs_14_->pFillFunction_4_(textLayer, color);
}
