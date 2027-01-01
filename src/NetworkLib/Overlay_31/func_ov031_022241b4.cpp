#include <globaldefs.h>

struct Struct_ov031_02222ddc_5 {
    unsigned int attributes_0_;
    unsigned short unknown_4_;
    unsigned short unknown_6_;
};

struct Struct_ov031_022241b4 {
    unsigned char unknown_0_[0xc0];
    Struct_ov031_02222ddc_5* pFirstKeySprite_c0_;
    unsigned char unknown_c4_[0x59];
    unsigned char characterSet_11d_;
};

extern Struct_ov031_022241b4* gKeyboard_ov031_02250bfc;
extern "C" void SetKeyboardRowY_ov031_02224ca4(int characterSet, int row, int y);
extern "C" void SetTaskCallback_ov031_0223e2b8(void* task, int callback);
extern "C" void func_ov031_02224248(void* arg0);

static inline void inline_ov031_022241b4(const Struct_ov031_02222ddc_5* arg0, unsigned int* arg1, unsigned int* arg2) {
    *arg1 = (arg0->attributes_0_ & 0x1ff0000) >> 16;
    *arg2 = arg0->attributes_0_ & 0xff;
}

// USA: func_ov031_022241b4
extern "C" ARM void func_ov031_022241b4(void* arg0) {
    Struct_ov031_022241b4* var0 = gKeyboard_ov031_02250bfc;
    int var1, var2;
    inline_ov031_022241b4(var0->pFirstKeySprite_c0_, (unsigned int*)&var1, (unsigned int*)&var2);
    var2 -= 12;
    if (var2 > 0x93) {
        SetKeyboardRowY_ov031_02224ca4(var0->characterSet_11d_, 3, var2);
        return;
    }
    SetKeyboardRowY_ov031_02224ca4(var0->characterSet_11d_, 3, 0x93);
    SetKeyboardRowY_ov031_02224ca4(gKeyboard_ov031_02250bfc->characterSet_11d_, 4, 0xc0);
    SetTaskCallback_ov031_0223e2b8(arg0, (int)func_ov031_02224248);
}
