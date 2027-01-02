#include <globaldefs.h>

extern "C" unsigned int _u32_div_f(unsigned int arg0, unsigned int arg1);

extern int gSoundStreamChannels_0210fcf4;
extern int gSoundStreamCallbackBuffers_0210fcb4;

struct Struct_020bcd30 {
    char unknown_0_[0x20];
    int sampleFormat_20_;
    char unknown_24_[4];
    int channelBufferSize_28_;
    int blockCount_2c_;
    int bufferCallback_30_;
    int pBufferCallbackData_34_;
    int unknown_38_;
    char unknown_3c_[0x48 - 0x3c];
    int channelCount_48_;
    unsigned char channelNumbers_4c_[1];
};

struct Struct_020bcd30_2 {
    int unknown_0_;
    int unknown_4_;
};

typedef int (*Type_020bcd30)(void*, int, int*, unsigned int, int, int);

// USA: func_020bcd30
extern "C" ARM void func_020bcd30(Struct_020bcd30* arg0, void* arg1) {
    unsigned int var0 = _u32_div_f(arg0->channelBufferSize_28_, arg0->blockCount_2c_);
    int var1 = var0 * arg0->unknown_38_;
    int var2 = 0;
    if (arg0->channelCount_48_ > 0) {
        do {
            unsigned char var3 = arg0->channelNumbers_4c_[var2];
            int var4 = ((Struct_020bcd30_2*)&gSoundStreamChannels_0210fcf4)[var3].unknown_0_;
            ((int*)&gSoundStreamCallbackBuffers_0210fcb4)[var2] = var4 + var1;
            var2++;
        } while (var2 < arg0->channelCount_48_);
    }
    Type_020bcd30 var5 = (Type_020bcd30)arg0->bufferCallback_30_;
    var5(arg1, arg0->channelCount_48_, (int*)&gSoundStreamCallbackBuffers_0210fcb4, var0, arg0->sampleFormat_20_, arg0->pBufferCallbackData_34_);

    int var6 = arg0->unknown_38_ + 1;
    arg0->unknown_38_ = var6;
    if (var6 >= arg0->blockCount_2c_) {
        arg0->unknown_38_ = 0;
    }
}
