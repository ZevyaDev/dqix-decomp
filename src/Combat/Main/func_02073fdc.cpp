#include <globaldefs.h>

#if defined(jpn)
#define func_02032370 func_02031ea8
#endif

extern "C" int func_02032370(int arg0);

struct Struct_02073fdc_2 {
    unsigned short monsterId_0_0_ : 12;
    unsigned short weight_1_4_ : 3;
    unsigned short unknown_1_7_ : 1;
    unsigned short unknown_2_;
};
struct Struct_02073fdc {
    unsigned short unknown_0_;
    unsigned short monsterEntryCount_2_;
    unsigned int unknown_4_;
    Struct_02073fdc_2 monsters_8_[];
};
// USA: func_02073fdc
extern "C" ARM int func_02073fdc(void* arg0) {
    Struct_02073fdc* var0 = (Struct_02073fdc*)arg0;
    int var1 = 0;
    for (int var2 = 0; var2 < var0->monsterEntryCount_2_; ++var2) {
        var1 += var0->monsters_8_[var2].weight_1_4_;
    }
    int var3 = func_02032370(var1);
    int var4 = -1;
    int var5 = 0;
    for (int var6 = 0; var6 < var0->monsterEntryCount_2_; ++var6) {
        var5 += var0->monsters_8_[var6].weight_1_4_;
        if (var3 < var5) {
            var4 = var0->monsters_8_[var6].monsterId_0_0_;
            break;
        }
    }
    return var4;
}
