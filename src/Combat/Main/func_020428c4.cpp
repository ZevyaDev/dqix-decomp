#include <globaldefs.h>
#include "Resource/Script.h"

#if defined(jpn)
struct Struct_020428c4 {
    int* pFuriganaGlyphWidths_0_;
};

extern Struct_020428c4 gMessageWindowBuffers_02107800;

// JPN: func_020428c4
extern "C" ARM int func_020428c4(Script::Parameter* arg0) {
    int* var0 = gMessageWindowBuffers_02107800.pFuriganaGlyphWidths_0_;
    for (int var1 = 0; var1 < 10; var1++) {
        var0[var1] = arg0->ToInt();
        arg0++;
    }
    return 1;
}
#endif
