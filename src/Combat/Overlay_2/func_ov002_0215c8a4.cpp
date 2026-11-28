#include "std_library_functions.h"
#include <globaldefs.h>

extern "C" void func_ov002_02157030(void *arg0, int arg1, short *arg2, short *arg3, short *arg4, short *arg5);
extern "C" void SetNextTextWindow_ov002_0215be00(void *menu, int windowId, int x, int y);
extern "C" void BuildItemListWindowText_ov002_0215c988(void *arg0, void *arg1, int arg2);
#if defined(jpn)
#define RG(u, j) (j)
extern "C" void OpenTextWindow_0205d304(void *windowManager, void *text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
#define RG(u, j) (u)
extern "C" void OpenTextWindow_0205d304(void *windowManager, void *text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

struct Struct_ov002_0215c8a4 {
    char unknown_0_[RG(0xbd0, 0xa98)];
    void *unknown_bd0_;
};
struct Struct_ov002_0215c8a4_2 {
    char unknown_0_[0x58];
    int unknown_58_;
};

// USA: OpenItemListWindow_ov002_0215c8a4
extern "C" ARM void OpenItemListWindow_ov002_0215c8a4(char *arg0) {
    struct Struct_ov002_0215c8a4_2 *var0 = (struct Struct_ov002_0215c8a4_2 *) (arg0 + RG(0x2c8 + 0xc00, 0xe20)) + 1;
    var0--;
    int var1 = 0;
    if (var0->unknown_58_ > 1) {
        var1 = 1;
    }
    short var2 = 0, var3 = 0, var4 = 1, var5 = 1;
    func_ov002_02157030(arg0, 4, &var2, &var3, &var4, &var5);
    var2 = var2 + var4;
    SetNextTextWindow_ov002_0215be00(arg0, 5, var2, 1);

    memset(((struct Struct_ov002_0215c8a4 *) (arg0 + 0x1000))->unknown_bd0_, 0, RG(0x960, 0x800));
    BuildItemListWindowText_ov002_0215c988(arg0, ((struct Struct_ov002_0215c8a4 *) (arg0 + 0x1000))->unknown_bd0_, 0);

#if defined(jpn)
    OpenTextWindow_0205d304(arg0 + 0xe20, ((struct Struct_ov002_0215c8a4 *) (arg0 + 0x1000))->unknown_bd0_, 0, 0, var1, 1, 0);
#else
    OpenTextWindow_0205d304(arg0 + 0xec8, ((struct Struct_ov002_0215c8a4 *) (arg0 + 0x1000))->unknown_bd0_, 0, 0, var1, 1, 0, 0);
#endif
}
