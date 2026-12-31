#include <globaldefs.h>

struct Struct_ov031_02232d64 { unsigned char unknown_0_[0x1c]; unsigned char cursorColumn_1c_; };
struct Struct_ov031_02290cc0_7 { unsigned char cursorIndex_0_; unsigned char unknown_1_[3]; Struct_ov031_02232d64* pWork_4_; };
extern Struct_ov031_02290cc0_7 gConnectionListPage_ov031_02290cc0;
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int soundEffectIndex);
extern "C" void ShowConnectionListCursor_ov031_02232ce8(void);

// USA: func_ov031_02232d64
extern "C" ARM void func_ov031_02232d64(int arg0) {
    int var0 = 1;

    switch (gConnectionListPage_ov031_02290cc0.cursorIndex_0_) {
    case 0:
        gConnectionListPage_ov031_02290cc0.pWork_4_->cursorColumn_1c_ = 0;
        if (arg0 == 0) gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 2;
        else if (arg0 == 2) gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = (unsigned char)var0;
        else if (arg0 == 1) gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 3;
        else gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 4;
        break;
    case 1:
        gConnectionListPage_ov031_02290cc0.pWork_4_->cursorColumn_1c_ = (unsigned char)var0;
        if (arg0 == 0) gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 0;
        else if (arg0 == 2) gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 2;
        else if (arg0 == 1) gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 3;
        else gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 5;
        break;
    case 2:
        gConnectionListPage_ov031_02290cc0.pWork_4_->cursorColumn_1c_ = 2;
        if (arg0 == 0) gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = (unsigned char)var0;
        else if (arg0 == 2) gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 0;
        else if (arg0 == 1) gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 3;
        else gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 6;
        break;
    case 3: {
        unsigned char var1 = gConnectionListPage_ov031_02290cc0.pWork_4_->cursorColumn_1c_;
        int var2 = var1 + 4;
        if (arg0 == 1) gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = var2;
        else if (arg0 == 3) gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = var1;
        else var0 = 0;
        break;
    }
    case 4:
        gConnectionListPage_ov031_02290cc0.pWork_4_->cursorColumn_1c_ = 0;
        if (arg0 == 0) gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 6;
        else if (arg0 == 2) gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 5;
        else if (arg0 == 1) gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 0;
        else gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 3;
        break;
    case 5:
        gConnectionListPage_ov031_02290cc0.pWork_4_->cursorColumn_1c_ = (unsigned char)var0;
        if (arg0 == 0) gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 4;
        else if (arg0 == 2) gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 6;
        else if (arg0 == 1) gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = (unsigned char)var0;
        else gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 3;
        break;
    case 6:
        gConnectionListPage_ov031_02290cc0.pWork_4_->cursorColumn_1c_ = 2;
        if (arg0 == 0) gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 5;
        else if (arg0 == 2) gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 4;
        else if (arg0 == 1) gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 2;
        else gConnectionListPage_ov031_02290cc0.cursorIndex_0_ = 3;
        break;
    }

    if (!var0) return;
    PlayWifiSetupSoundEffect_ov031_02236878(8);
    ShowConnectionListCursor_ov031_02232ce8();
}
