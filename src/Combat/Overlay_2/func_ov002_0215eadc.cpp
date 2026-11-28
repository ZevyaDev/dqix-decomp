#include "std_library_functions.h"
#include <globaldefs.h>

struct Struct_ov002_02155960_2;
struct Struct_ov002_02155960_4;
extern "C" struct Struct_ov002_02155960_4 *FindTextWindow_0205d81c(struct Struct_ov002_02155960_2 *windowManager, int windowId);
struct Struct_ov002_0215624c_11;
extern "C" void SetNextTextWindowBGLayer_0205de24(struct Struct_ov002_0215624c_11 *windowManager, unsigned char isSubScreen,
                                                                        unsigned char bgIndex);
extern "C" void SetTextWindowPalette_0205deb4(struct Struct_ov002_02155960_2 *windowManager, int windowId, int palette);
extern "C" void OpenActionDescriptionWindow_ov002_0215ee04(char *arg0);

extern "C" void OpenMPRequiredWindow_ov002_0215ef60(void *arg0);
extern "C" void func_ov002_02157030(void *arg0, int arg1, short *arg2, short *arg3, short *arg4, short *arg5);
extern "C" void SetNextTextWindow_ov002_0215be00(void *menu, int windowId, int x, int y);
extern "C" void BuildActionListWindowText_ov002_0215ec4c(void *arg0, void *buffer, int hasFrame);
#if defined(jpn)
#define RG(u, j) (j)
extern "C" void OpenTextWindow_0205d304(void *windowManager, void *text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
#define RG(u, j) (u)
extern "C" void OpenTextWindow_0205d304(void *windowManager, void *text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

struct Struct_ov002_0215eadc {
    char unknown_0_[RG(0xbd0, 0xa98)];
    void *unknown_bd0_;
};
struct Struct_ov002_0215eadc_2 {
    char unknown_0_[RG(0xbb8, 0xa80)];
    int unknown_bb8_;
};
struct Struct_ov002_0215eadc_3 {
    char unknown_0_[0x58];
    int unknown_58_;
};

// USA: OpenActionListWindow_ov002_0215eadc
extern "C" ARM void OpenActionListWindow_ov002_0215eadc(char *arg0, int arg1) {
    struct Struct_ov002_0215eadc_3 *var0 = (struct Struct_ov002_0215eadc_3 *) (arg0 + RG(0x2c8 + 0xc00, 0xe20)) + 1;
    var0--;
    int var1 = 0;
    if (var0->unknown_58_ > 1) var1 = 1;
    if (arg1 == 0) {
        OpenActionDescriptionWindow_ov002_0215ee04(arg0);
        OpenMPRequiredWindow_ov002_0215ef60(arg0);
    }
    SetNextTextWindowBGLayer_0205de24((struct Struct_ov002_0215624c_11 *) (arg0 + RG(0xec8, 0xe20)), 0, 2);
    short var2 = 0, var3 = 0, var4 = 1, var5 = 1;
    func_ov002_02157030(arg0, RG(0x10, 0x11), &var2, &var3, &var4, &var5);
    var2    = var2 + var4;
    int var6 = ((struct Struct_ov002_0215eadc_2 *) (arg0 + 0x1000))->unknown_bb8_ & 0xff;
    if (arg1 != 0) var6 = RG(0x11, 0x12);
    if (FindTextWindow_0205d81c((struct Struct_ov002_02155960_2 *) (arg0 + RG(0xec8, 0xe20)), var6) == 0) {
        SetNextTextWindow_ov002_0215be00(arg0, var6, var2, var3);
        memset(((struct Struct_ov002_0215eadc *) (arg0 + 0x1000))->unknown_bd0_, 0, RG(0x960, 0x800));
        BuildActionListWindowText_ov002_0215ec4c(arg0, ((struct Struct_ov002_0215eadc *) (arg0 + 0x1000))->unknown_bd0_, 0);
#if defined(jpn)
        OpenTextWindow_0205d304(arg0 + 0xe20, ((struct Struct_ov002_0215eadc *) (arg0 + 0x1000))->unknown_bd0_, 0, 0, var1, 1, 0);
#else
        OpenTextWindow_0205d304(arg0 + 0xec8, ((struct Struct_ov002_0215eadc *) (arg0 + 0x1000))->unknown_bd0_, 0, 0, var1, 1, 0, 0);
#endif
    }
    if (arg1 == 0) {
        SetTextWindowPalette_0205deb4((struct Struct_ov002_02155960_2 *) (arg0 + RG(0xec8, 0xe20)), RG(0x12, 0x13), 0);
        SetTextWindowPalette_0205deb4((struct Struct_ov002_02155960_2 *) (arg0 + RG(0xec8, 0xe20)), RG(0x13, 0x14), 0);
    }
}
