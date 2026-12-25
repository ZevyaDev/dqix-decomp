#include <globaldefs.h>

struct Struct_02020fc4 {
    char unknown_0_[8];
    int screenData_8_;
    int unknown_c_;
    int unknown_10_;
    short characterBase_14_;
    short isSubScreen_16_;
    short bgIndex_18_;
};

// USA: InitBGImage_0203bb1c
extern "C" ARM void InitBGImage_0203bb1c(struct Struct_02020fc4* image) {
    image->screenData_8_ = 0;
    image->unknown_c_ = 0;
    image->unknown_10_ = 0;
    image->characterBase_14_ = 0;
    image->isSubScreen_16_ = 0;
    image->bgIndex_18_ = 0;
}
