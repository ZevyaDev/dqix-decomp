#include <globaldefs.h>
#include "Graphics/Vector.h"
#include "World/LootableContainer.h"
#include "Graphics/SPRSprite.h"

struct Zone3D_02017098;
struct Struct_02017098_2;
struct SPRSprite_02017098_3;
struct SoundEffectManager_02108760;

extern "C" struct Struct_02017098_4* GetPotOrBarrel_0201777c(struct Zone3D_02017098* zone, int index);
extern "C" float _fflt(int value);
extern "C" float _fmul(float a, float b);
extern "C" int _ffix(float value);
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);

extern char data_020ef222[];
extern int gSoundEffectManager_02108760;

struct Struct_02017098_5 {
    char unknown_0_[0x1c];
    Vector3i unknown_1c_;
    char unknown_28_[0x88 - 0x1c - 0xc];
};

struct Struct_02017098_4 {
    unsigned short unknown_0_;
    short unknown_2_;
    short unknown_4_;
    char unknown_6_[0x24 - 0x06];
    Vector3i unknown_24_;
    char unknown_30_[0x118 - 0x30];
    struct Struct_02017098_5 unknown_118_[4];
    Vector3i unknown_338_[4];
};

// USA: func_02017098
extern "C" ARM void func_02017098(struct Zone3D_02017098* arg0, int arg1) {
    struct Struct_02017098_4* var0 = GetPotOrBarrel_0201777c(arg0, arg1);
    if (var0 == NULL) return;

    var0->unknown_2_ = 3;
    ((SPRSprite*)((struct Struct_02017098_2*)((char*)var0 + 8)))->SetAnimationRandomTime((const char*)(data_020ef222));
    ((SPRSprite*)((struct SPRSprite_02017098_3*)((char*)var0 + 0x90)))->SetAnimation(1);

    fix32_t var1 = 0x4b5c;
    for (int var2 = 0; var2 < 4; var2++) {
        struct Struct_02017098_5* var3 = &var0->unknown_118_[var2];
        var3->unknown_1c_ = var0->unknown_24_;
        int var4 = FIX32_MULTIPLY(fix32sin(var1), 0x80);
        int var5 = _ffix(_fmul(4.0f, _fflt(0x80)));
        int var6 = FIX32_MULTIPLY(fix32cos(var1), 0x80);
        func_020130a8(&var0->unknown_338_[var2], var4, var5, var6);
        var1 = fix32ReduceAngle0To2Pi(var1 + 0x1922);
    }

    LootableContainerManager::Container* var7 =
        LootableContainerManager::GetMainInstance()->GetContainerByID(var0->unknown_0_, NULL);
    if (var7 != NULL) {
        if (var7->containerType == 1) {
            PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 0x10, 0);
        } else if (var7->containerType == 2) {
            PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 0x11, 0);
        }
    }

    var0->unknown_4_ = 0;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
