#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov006_021571fc_4768 = 0x109c, Enum_ov006_021571fc_4796 = 0x10b8 };
#else
enum { Enum_ov006_021571fc_4768 = 0x12a0, Enum_ov006_021571fc_4796 = 0x12bc };
#endif

#include "std_library_functions.h"

struct EffectParams_02078398_2;
extern "C" void InitEffectParams_02078484(struct EffectParams_02078398_2*);
struct Struct_020dbfa4;
extern "C" void PlayLoadedEffect_020dbfa4(struct Struct_020dbfa4*, int);

extern char gKrakPotEffectInAnimationName_ov006_02160087[];

struct Struct_ov006_021571fc {
    unsigned char unknown_0_;
    unsigned char unknown_1_[0xf];
    unsigned char unknown_10_;
    unsigned char unknown_11_0_ : 1;
    unsigned char unknown_11_1_ : 1;
    unsigned char isClipped_11_2_ : 1;
    unsigned char unknown_11_3_ : 1;
    unsigned char unknown_11_4_ : 1;
    unsigned char unknown_11_5_ : 1;
    unsigned char unknown_11_6_ : 1;
    unsigned char unknown_11_7_ : 1;
    short startDelay_12_;
    short unknown_14_;
    short unknown_16_;
    short unknown_18_;
    short unknown_1a_;
    short unknown_1c_;
    short unknown_1e_;
    int unknown_20_; int unknown_24_; int unknown_28_; int positionX_2c_; int positionY_30_;
    int positionZ_34_; int unknown_38_; int unknown_3c_; int unknown_40_;
    int scaleX_44_; int scaleY_48_; int scaleZ_4c_;
};

// USA: PlayKrakPotAlchemiracleEffect_ov006_021571fc
extern "C" ARM void PlayKrakPotAlchemiracleEffect_ov006_021571fc(char* krakPotMainScreen) {
    struct Struct_ov006_021571fc effectParams;
    InitEffectParams_02078484((struct EffectParams_02078398_2*)&effectParams);
    effectParams.isClipped_11_2_ = 0;
    effectParams.startDelay_12_ = 0;
    strcpy((char*)&effectParams, gKrakPotEffectInAnimationName_ov006_02160087);
    effectParams.scaleX_44_ = 0x10a;
    effectParams.scaleY_48_ = 0x10a;
    effectParams.scaleZ_4c_ = 0x10a;
    effectParams.positionX_2c_ = 0xc9 - 0x10a;
    effectParams.positionY_30_ = (int)0xfffff554;
    effectParams.positionZ_34_ = 0x4526;
    PlayLoadedEffect_020dbfa4((struct Struct_020dbfa4*)(krakPotMainScreen + Enum_ov006_021571fc_4768), (int)&effectParams);
    *(unsigned char*)(krakPotMainScreen + Enum_ov006_021571fc_4796) = 1;
}
