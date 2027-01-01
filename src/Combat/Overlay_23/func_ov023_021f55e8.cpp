#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201c1c8;

struct Struct_ov023_021f55e8_2 {
    unsigned int year_0_0_ : 12;
    unsigned int month_1_4_ : 4;
    unsigned int day_2_0_ : 5;
    unsigned int unknown_2_5_ : 11;
};

struct Struct_ov023_021f55e8 {
    char unknown_0_[0xf4];
    struct Struct_ov023_021f55e8_2 endDateTime_f4_;
};

struct Struct_ov023_021fff08_2 {
    char unknown_0_[2];
    unsigned char unknown_2_;
    char unknown_3_[9];
    struct Struct_ov023_021f55e8* pDqvcBlock_c_;
};

extern struct Struct_ov023_021fff08_2 gDownloadScriptContext_ov023_021fff08;

// USA: func_ov023_021f55e8
extern "C" ARM int func_ov023_021f55e8(void* arg0) {
    struct Struct_0201c1c8* var0 = (struct Struct_0201c1c8*)arg0;
    if (gDownloadScriptContext_ov023_021fff08.unknown_2_ == 0) return 1;
    gDownloadScriptContext_ov023_021fff08.pDqvcBlock_c_->endDateTime_f4_.year_0_0_ = ((Script::Parameter*)var0)->ToInt();
    gDownloadScriptContext_ov023_021fff08.pDqvcBlock_c_->endDateTime_f4_.month_1_4_ = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)var0 + 8)))->ToInt();
    gDownloadScriptContext_ov023_021fff08.pDqvcBlock_c_->endDateTime_f4_.day_2_0_ = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)var0 + 0x10)))->ToInt();
    return 1;
}
