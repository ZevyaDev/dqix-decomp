#include <globaldefs.h>

struct Struct_ov031_02222ddc_4 { unsigned int attributes_0_; unsigned short unknown_4_; unsigned short unknown_6_; };

struct Struct_ov031_02224120 {
    unsigned char unknown_0_[0x90];
    Struct_ov031_02222ddc_4* pFirstKeySprite_90_;
    unsigned char unknown_94_[0x11d - 0x94];
    unsigned char characterSet_11d_;
};

extern Struct_ov031_02224120* gKeyboard_ov031_02250bfc;
extern "C" void SetKeyboardRowY_ov031_02224ca4(int characterSet, int row, int y);
extern "C" void SetTaskCallback_ov031_0223e2b8(void* task, int callback);
extern "C" void func_ov031_022241b4(void* arg0);

static inline void inline_ov031_02223ff8(const Struct_ov031_02222ddc_4* arg0, unsigned int* arg1, unsigned int* arg2) {
    *arg1 = (arg0->attributes_0_ & 0x1ff0000) >> 16;
    *arg2 = arg0->attributes_0_ & 0xff;
}

// USA: func_ov031_02224120
extern "C" ARM void func_ov031_02224120(void* arg0) {
    int var0, var1;
    inline_ov031_02223ff8(gKeyboard_ov031_02250bfc->pFirstKeySprite_90_, (unsigned int*)&var0, (unsigned int*)&var1);
    var1 -= 0xc;
    if (var1 > 0x7d) {
        SetKeyboardRowY_ov031_02224ca4(gKeyboard_ov031_02250bfc->characterSet_11d_, 2, var1);
        return;
    }
    SetKeyboardRowY_ov031_02224ca4(gKeyboard_ov031_02250bfc->characterSet_11d_, 2, 0x7d);
    SetKeyboardRowY_ov031_02224ca4(gKeyboard_ov031_02250bfc->characterSet_11d_, 3, 0xc0);
    SetTaskCallback_ov031_0223e2b8(arg0, (int)func_ov031_022241b4);
}
