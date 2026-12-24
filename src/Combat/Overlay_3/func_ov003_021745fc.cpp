#include <globaldefs.h>

#if defined(jpn)
#define data_ov003_02180cc8 data_ov003_0217ef40
#define data_ov003_02180aa4 data_ov003_0217ed08
#endif

struct YesNoWindow_020e28dc;
struct YesNoWindow_020e263c_2;
struct MenuLayout_0207fc6c;

struct Struct_ov003_021745fc {
#if defined(jpn)
    char unknown_0_[0x2a];
#else
    char unknown1_0_[0x36];
#endif
    short cursorTextId_36_;
};

class Struct_ov003_021745fc_2 {
public:
    YesNoWindow_020e28dc* unknown_0_;
#if defined(jpn)
    char unknown_4_[0x808 - 0x4];
#else
    char unknown1_4_[0x88c - 0x4];
#endif
    char unknown_88c_[0xc];
    unsigned short unknown_898_;
    unsigned char unknown_89a_;
    char unknown_89b_;
    Struct_ov003_021745fc* unknown_89c_;
    char unknown_8a0_[0xfe0 - 0x8a0];
    int unknown_fe0_;
    int unknown_fe4_;
    char unknown_fe8_[0xff8 - 0xfe8];
    short* unknown_ff8_;
    short unknown_ffc_;
    short unknown_ffe_;
    short unknown_1000_;
    char unknown_1002_[0x1036 - 0x1002];
    short unknown_1036_;
    char unknown_1038_[0x103e - 0x1038];
    unsigned char unknown_103e_;
    char unknown_103f_[0x1046 - 0x103f];
    unsigned short unknown_1046_;
};

typedef void (Struct_ov003_021745fc_2::*Type_020200c0)();

extern "C" {
bool IsLocalWirelessHostDisconnected_ov017_021959b4();
void func_ov003_02174550(Struct_ov003_021745fc_2* arg0);
void func_ov003_021749f0(Struct_ov003_021745fc_2* arg0);
void UpdateShopMessage_ov003_021760cc(Struct_ov003_021745fc_2* shop);
void UpdateKeyRepeat_02081f20(void* keyRepeat, int elapsedFrames);
int UpdateMenuLayoutCursor_020800fc(Struct_ov003_021745fc* menuLayout, short* cursorTextId, short currentTextId, unsigned short key, unsigned char, bool);
void OpenMenuLayoutWindow_020813ec(Struct_ov003_021745fc* menuLayout, short windowId);
}

extern "C" void func_ov003_02174988(char* arg0);
extern "C" void func_ov003_0217451c(char* arg0);
extern "C" int GetMessageWindow_020421a0();
extern "C" void ResetMessageWindow_02043204(char* window);
extern "C" void UpdateMenuLayoutWindows_0207fc6c(MenuLayout_0207fc6c* menuLayout, int ticks);
extern "C" void ClearMenuLayoutWindowHighlights_020804fc(void* menuLayout, int windowId);
extern "C" int IsYesNoWindowOpen_020e28dc(YesNoWindow_020e28dc* yesNoWindow);
extern "C" void UpdateYesNoWindow_020e263c(YesNoWindow_020e263c_2* yesNoWindow, int ticks);

extern unsigned int data_ov003_02180cc8[2];
extern Type_020200c0 gNullMemberFunctionPointer_020e6d5c;
extern Type_020200c0 data_ov003_02180aa4[10];

// USA: func_ov003_021745fc
extern "C" ARM bool func_ov003_021745fc(Struct_ov003_021745fc_2* arg0, int arg1) {
    arg0->unknown_fe0_ = arg1;
    if (IsLocalWirelessHostDisconnected_ov017_021959b4())
        func_ov003_02174550(arg0);
    func_ov003_021749f0(arg0);
    func_ov003_02174988((char*)arg0);
    func_ov003_0217451c((char*)arg0);

    if (arg0->unknown_103e_ != 0) {
        if (arg0->unknown_1036_ >= 0) {
            UpdateShopMessage_ov003_021760cc(arg0);
            return false;
        }
#if defined(jpn)
        ((unsigned char*)GetMessageWindow_020421a0())[0x17de] = 0;
#else
        ((unsigned char*)GetMessageWindow_020421a0())[0x19ae] = 0;
#endif
        Struct_ov003_021745fc* var0 = arg0->unknown_89c_;
        if (var0 != NULL)
            UpdateMenuLayoutWindows_0207fc6c((MenuLayout_0207fc6c*)var0, arg1);
        if (arg0->unknown_ff8_ != NULL) {
            UpdateKeyRepeat_02081f20(arg0->unknown_88c_, arg1);
            arg0->unknown_1000_ = *arg0->unknown_ff8_;
            arg0->unknown_fe4_ = UpdateMenuLayoutCursor_020800fc(var0, arg0->unknown_ff8_, arg0->unknown_1000_, arg0->unknown_898_, arg0->unknown_89a_, (arg0->unknown_1046_ & 0x400) != 0);
            var0->cursorTextId_36_ = *arg0->unknown_ff8_;
            if (arg0->unknown_fe4_ != 0)
                ClearMenuLayoutWindowHighlights_020804fc(var0, arg0->unknown_ffe_);
            if (arg0->unknown_1000_ != *arg0->unknown_ff8_)
                OpenMenuLayoutWindow_020813ec(var0, arg0->unknown_ffe_);
        }
    }

    if (arg0->unknown_0_ != NULL && IsYesNoWindowOpen_020e28dc(arg0->unknown_0_))
        UpdateYesNoWindow_020e263c((YesNoWindow_020e263c_2*)arg0->unknown_0_, arg0->unknown_fe0_);

    if (!(data_ov003_02180cc8[0] & 1)) {
        data_ov003_02180aa4[9] = gNullMemberFunctionPointer_020e6d5c;
        data_ov003_02180cc8[0] |= 1;
    }
    if (data_ov003_02180aa4[arg0->unknown_103e_] == NULL) {
        ResetMessageWindow_02043204((char*)GetMessageWindow_020421a0());
        return !(arg0->unknown_1046_ & 0x80);
    }
    (arg0->*data_ov003_02180aa4[arg0->unknown_103e_])();
    return false;
}
