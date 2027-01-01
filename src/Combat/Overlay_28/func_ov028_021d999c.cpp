#include <globaldefs.h>

struct Struct_ov028_021d97d8 {
    short rowNumber_0_;
    short height_2_;
    int textStyle_4_;
    int pText_8_;
};

struct Struct_ov028_021d97d8_2 {
    char unknown_0_[4];
    Struct_ov028_021d97d8* pLines_4_;
    unsigned short lineCount_8_;
    unsigned short lineCapacity_a_;
};

// USA: func_ov028_021d999c
extern "C" ARM void func_ov028_021d999c(Struct_ov028_021d97d8_2* arg0, Struct_ov028_021d97d8* arg1) {
    if (arg0->lineCapacity_a_ <= arg0->lineCount_8_) {
        return;
    }
    if (arg1 == NULL) {
        return;
    }
    Struct_ov028_021d97d8* var0 = &arg0->pLines_4_[arg0->lineCount_8_];
    var0->rowNumber_0_ = arg1->rowNumber_0_;
    var0->height_2_ = arg1->height_2_;
    var0->textStyle_4_ = arg1->textStyle_4_;
    var0->pText_8_ = arg1->pText_8_;
    arg0->lineCount_8_ = arg0->lineCount_8_ + 1;
}
