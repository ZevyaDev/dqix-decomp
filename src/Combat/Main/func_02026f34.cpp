#include <globaldefs.h>

#if defined(jpn)
#define func_02026f34 func_02026898
#endif
#include "GameState/GameState.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
#define func_02046708 func_02047528
#endif

struct GlobalFlags_02012de8;

extern "C" void* func_020d6c00();
extern "C" int func_02046708(GlobalFlags_02012de8* arg0, unsigned int arg1);

struct Struct_020fdc60_4 {
    unsigned char slideState_0_;
    unsigned char requestedState_1_;
    unsigned char flags_2_;
    unsigned char unknown_3_;
    unsigned short showTime_4_;
    char unknown_6_[0x14 - 6];
};

struct Struct_0201fc40 {
    unsigned char slideState_0_;
    unsigned char requestedState_1_;
    unsigned char flags_2_;
    unsigned char unknown_3_;
    unsigned short showTime_4_;
    char unknown_6_[0x14 - 6];
};

struct Struct_0201fbac {
    unsigned char slideState_0_;
    unsigned char requestedState_1_;
    unsigned char unknown_2_;
    unsigned char unknown_3_;
    unsigned short showTime_4_;
    char unknown_6_[0x14 - 6];
};

struct Struct_020fdcb0_5 {
    char unknown_0_[0x1c];
    unsigned char hasStatsChanged_1c_;
    unsigned char hasLabelChanged_1d_;
};

struct Struct_02026f34 {
#if defined(jpn)
    char unknown1_0_[0x1a6];
#else
    char unknown_0_[0x1b2];
#endif
    unsigned short battleId_1b2_;
};

extern Struct_020fdc60_4 gPartyMemberPanels_020fdc60[4];
extern Struct_020fdcb0_5 gPartyStatsCache_020fdcb0[4];

extern "C" void ShowPartyMemberPanel_0201fbac(struct Struct_0201fbac* panel);
extern "C" void ShowPartyMemberPanelForTime_0201fc40(struct Struct_0201fc40* panel, int showTime);
extern "C" void UpdatePartyMemberPanelSlide_0201fa2c(Struct_020fdc60_4* panel, unsigned int deltaTime);
extern "C" void DrawPartyMemberPanelText_020200c0(int partyMemberIndex, void* metatile);

typedef void (*Type_02026f34)(Struct_020fdc60_4* obj, unsigned int arg, unsigned char id);

#if defined(jpn)
enum { Enum_02026f34_1880 = 0x6ac, Enum_02026f34_1884 = 0x6b0 };
#else
enum { Enum_02026f34_1880 = 0x758, Enum_02026f34_1884 = 0x75c };
#endif

// USA: func_02026f34
extern "C" ARM void func_02026f34(void* arg0) {
    unsigned char* var0 = (unsigned char*)arg0;
    if (func_02046708((GlobalFlags_02012de8*)func_020d6c00(), 0x41)) return;

    GameState* var1 = GameState::GetInstance();
    unsigned int var2 = var1->GetEffectiveDeltaTime();

    for (int var3 = 0; var3 < var0[Enum_02026f34_1884]; var3++) {
        unsigned char* var4 = var0 + var3;
        unsigned char var5 = var4[Enum_02026f34_1880];
        Struct_020fdc60_4* var6;
        Struct_020fdcb0_5* var7;
        unsigned int var8 = (unsigned char)(1 << var5);

        if (!(var0[0x55d] & var8)) continue;

        var6 = (Struct_020fdc60_4*)((char*)gPartyMemberPanels_020fdc60 + var3 * 0x14);
        var7 = (Struct_020fdcb0_5*)((char*)gPartyStatsCache_020fdcb0 + (var5 << 5));
        void* var9 = var1->GetPartyMemberByIndex(var5);
        if (var9 == NULL) continue;

        int var10 = 0;
        if (var7->hasStatsChanged_1c_) var10 = 0x7d0;

        if (var7->hasLabelChanged_1d_ || (var0[0x55e] & var8)) {
            DrawPartyMemberPanelText_020200c0((signed char)var5, (char*)var0 + 0xe8 + var5 * 0x28);
            var0[0x55e] &= ~var8;
        }

        if (gPartyMemberPanels_020fdc60[0].flags_2_ & 2) {
            ShowPartyMemberPanel_0201fbac((struct Struct_0201fbac*)var6);
        } else {
            if ((var6->flags_2_ & 1) && ((Struct_02026f34*)var9)->battleId_1b2_ == 0) {
                var6->flags_2_ &= ~1;
                var6->showTime_4_ = 0x7d0;
            } else if (((Struct_02026f34*)var9)->battleId_1b2_ != 0) {
                ShowPartyMemberPanel_0201fbac((struct Struct_0201fbac*)var6);
                var6->flags_2_ |= 1;
            } else if (var10 > 0 && (var0 + var5)[0x558]) {
                ShowPartyMemberPanelForTime_0201fc40((struct Struct_0201fc40*)var6, var10);
            }
        }
        ((Type_02026f34)UpdatePartyMemberPanelSlide_0201fa2c)(var6, var2, var5);

        if (var7->hasStatsChanged_1c_) {
            (var0 + var5)[0x558] = 1;
        }
        var7->hasLabelChanged_1d_ = 0;
        var7->hasStatsChanged_1c_ = 0;
    }
}
