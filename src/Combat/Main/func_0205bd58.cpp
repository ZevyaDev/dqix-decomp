#include <globaldefs.h>

struct Struct_0205bd58 {
    char unknown_0_[0x34];
    int entryCount_34_;
    char unknown_38_[0x4];
    int pEntryXs_3c_;
    int pEntryYs_40_;
    int pEntryWidths_44_;
    int pEntryHeights_48_;
};

// USA: func_0205bd58
extern "C" ARM void func_0205bd58(struct Struct_0205bd58* arg0, int arg1, int arg2, int arg3, int arg4, int arg5) {
    arg0->entryCount_34_ = arg1;
    arg0->pEntryXs_3c_ = arg2;
    arg0->pEntryYs_40_ = arg3;
    arg0->pEntryWidths_44_ = arg4;
    arg0->pEntryHeights_48_ = arg5;
}
