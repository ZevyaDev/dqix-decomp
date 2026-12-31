#include <globaldefs.h>
#include "Input/Input.h"

#if defined(jpn)
#define data_ov002_0216cb1c data_ov002_0216d124
#define RG(u, j) (j)
#define OBJ (menuBytes + 0xe20)
#define PAGES 47
#else
#define RG(u, j) (u)
#define OBJ (menuBytes + 0x2c8 + 0xc00)
#define PAGES 44
#endif

class Struct_ov002_0215bba8_2 {
public:
    char unknown_0_[0x1bb8];
};

typedef void (Struct_ov002_0215bba8_2::*Type_ov002_0215bba8)(void *buf, int flag);

struct Struct_ov002_0216cb18 {
    int windowId_0_;
    int unknown_4_;
};

extern Type_ov002_0215bba8 gMenuTextBuilderMethods_ov002_0216d10c[PAGES];
extern unsigned int gMenuTextBuilderInitFlags_ov002_0216d3b0[2];
extern Type_ov002_0215bba8 gNullMemberFunctionPointer_020e6d5c;
extern Struct_ov002_0216cb18 gLinkedRedrawActiveWindowIds_ov002_0216cb18[];
extern Struct_ov002_0216cb18 data_ov002_0216cb1c[];

extern "C" void *memset(void *arg0, int arg1, unsigned int arg2);
extern "C" unsigned char *FindTextWindow_0205d81c(char *windowManager, unsigned char windowId);
struct Struct_ov002_0215bba8_3;
#if defined(jpn)
extern "C" void SetTextWindowText_0205d5d0(Struct_ov002_0215bba8_3*, int, int, int);
#define APPLY(s, k, t) SetTextWindowText_0205d5d0(s, k, t, 1)
#else
extern "C" void SetTextWindowText_0205d5d0(Struct_ov002_0215bba8_3*, int, int, int, unsigned char);
#define APPLY(s, k, t) SetTextWindowText_0205d5d0(s, k, t, 0, 0)
#endif

struct Struct_ov002_0215bba8 {
    char unknown_0_[0x34];
    int touchedIndex_34_;
};
// USA: RefreshMenuWindowText_ov002_0215bba8
extern "C" ARM void RefreshMenuWindowText_ov002_0215bba8(Struct_ov002_0215bba8_2 *menu) {
    char *menuBytes = (char *) menu;
    int cursorChange   = *(int *) (menuBytes + 0x1000 + RG(0xbc8, 0xa90));
    if (cursorChange == 0) {
        return;
    }
    int hasFrame = 0;
    if (cursorChange == 2) {
        if (g_touchInput.isRepeatValid_ != 0 && g_touchInput.currentReading_.isHeld != 0) {
            Struct_ov002_0215bba8 *windowManager = (Struct_ov002_0215bba8 *) OBJ + 1;
            windowManager--;
            if (windowManager->touchedIndex_34_ < 0) {
                return;
            }
        }
        hasFrame = 1;
    }
    memset(*(void **) (menuBytes + 0x1000 + RG(0xbd0, 0xa98)), 0, RG(0x960, 0x800));
    if (!(gMenuTextBuilderInitFlags_ov002_0216d3b0[0] & 1)) {
        Type_ov002_0215bba8 nullBuilder      = gNullMemberFunctionPointer_020e6d5c;
        gMenuTextBuilderMethods_ov002_0216d10c[0]  = nullBuilder;
#if defined(jpn)
        gMenuTextBuilderMethods_ov002_0216d10c[24] = nullBuilder;
        gMenuTextBuilderMethods_ov002_0216d10c[31] = nullBuilder;
        gMenuTextBuilderMethods_ov002_0216d10c[34] = nullBuilder;
        gMenuTextBuilderMethods_ov002_0216d10c[35] = nullBuilder;
        gMenuTextBuilderMethods_ov002_0216d10c[39] = nullBuilder;
        gMenuTextBuilderMethods_ov002_0216d10c[43] = nullBuilder;
        gMenuTextBuilderMethods_ov002_0216d10c[44] = nullBuilder;
        gMenuTextBuilderMethods_ov002_0216d10c[45] = nullBuilder;
        gMenuTextBuilderMethods_ov002_0216d10c[46] = nullBuilder;
#else
        gMenuTextBuilderMethods_ov002_0216d10c[23] = nullBuilder;
        gMenuTextBuilderMethods_ov002_0216d10c[30] = nullBuilder;
        gMenuTextBuilderMethods_ov002_0216d10c[36] = nullBuilder;
        gMenuTextBuilderMethods_ov002_0216d10c[40] = nullBuilder;
        gMenuTextBuilderMethods_ov002_0216d10c[41] = nullBuilder;
        gMenuTextBuilderMethods_ov002_0216d10c[42] = nullBuilder;
        gMenuTextBuilderMethods_ov002_0216d10c[43] = nullBuilder;
#endif
        gMenuTextBuilderInitFlags_ov002_0216d3b0[0] |= 1;
    }
    int activeWindowId = *(int *) (menuBytes + 0x1000 + RG(0xbb8, 0xa80));
    if (gMenuTextBuilderMethods_ov002_0216d10c[activeWindowId] == 0) {
        return;
    }
#if !defined(jpn)
    if (FindTextWindow_0205d81c(OBJ, (unsigned char) activeWindowId) != 0) {
#endif
        (menu->*gMenuTextBuilderMethods_ov002_0216d10c[*(int *) (menuBytes + 0x1000 + RG(0xbb8, 0xa80))])(*(void **) (menuBytes + 0x1000 + RG(0xbd0, 0xa98)), hasFrame);
        APPLY((Struct_ov002_0215bba8_3*)OBJ, (unsigned char) *(int *) (menuBytes + 0x1000 + RG(0xbb8, 0xa80)), (int)(*(void **) (menuBytes + 0x1000 + RG(0xbd0, 0xa98))));
#if !defined(jpn)
    }
#endif
    if (*(int *) (menuBytes + 0x1000 + RG(0xbcc, 0xa94)) == 0) {
        return;
    }
    for (int i = 0; gLinkedRedrawActiveWindowIds_ov002_0216cb18[i].windowId_0_ >= 0; i++) {
        if (*(int *) (menuBytes + 0x1000 + RG(0xbb8, 0xa80)) == gLinkedRedrawActiveWindowIds_ov002_0216cb18[i].windowId_0_) {
            int linkedWindowId = data_ov002_0216cb1c[i].windowId_0_;
            memset(*(void **) (menuBytes + 0x1000 + RG(0xbd0, 0xa98)), 0, RG(0x960, 0x800));
            if (gMenuTextBuilderMethods_ov002_0216d10c[linkedWindowId] == 0) {
                break;
            }
#if !defined(jpn)
            if (FindTextWindow_0205d81c(OBJ, linkedWindowId) == 0) {
                continue;
            }
#endif
            (menu->*gMenuTextBuilderMethods_ov002_0216d10c[linkedWindowId])(*(void **) (menuBytes + 0x1000 + RG(0xbd0, 0xa98)), hasFrame);
            APPLY((Struct_ov002_0215bba8_3*)OBJ, (unsigned char) linkedWindowId, (int)(*(void **) (menuBytes + 0x1000 + RG(0xbd0, 0xa98))));
        }
    }
    *(int *) (menuBytes + 0x1000 + RG(0xbcc, 0xa94)) = 0;
}
