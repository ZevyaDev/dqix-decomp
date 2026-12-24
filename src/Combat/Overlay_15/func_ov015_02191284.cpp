#include <globaldefs.h>

struct Struct_02029988_2
{
    char entryType_0_[0x5c];
    short firstSelectableIndex_5c_;
    short lastSelectableIndex_5e_;
    short cursorIndex_60_;
    char visibleRowCount_62_[0x80 - 0x62];
};

// USA: func_ov015_02191284
extern "C" ARM int func_ov015_02191284(Struct_02029988_2* arg0) {
    return arg0->cursorIndex_60_ - arg0->firstSelectableIndex_5c_;
}
