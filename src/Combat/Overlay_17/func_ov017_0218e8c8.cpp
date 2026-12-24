#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/Brightness.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

struct Struct_ov017_0218e8c8 {
    unsigned char unknown_0_[2];
    unsigned char unknown_2_;
    unsigned char unknown_3_;
};

struct Struct_ov017_0218e8c8_2 {
#if defined(jpn)
    unsigned char unknown_0_[0x3508];
#else
    unsigned char unknown1_0_[0x3718];
#endif

    Struct_ov017_0218e8c8* unknown_3718_;
#if defined(jpn)
    unsigned char unknown_350c_[0x3910 - 0x350c];
#else
    unsigned char unknown_371c_[0x3b30 - 0x371c];
#endif

    Struct_ov017_0218e8c8* unknown_3b30_;
};

extern "C" char* GetZone3D_02012fe4(void);
extern "C" int IsQuestersRestZone_020981e4(int, int);
extern "C" unsigned short func_ov017_021b8480(void* arg0);
extern "C" unsigned char* func_ov017_021b8478(void* arg0);
extern "C" int GetCombatantAppearanceFlags_ov017_02191b58(void*, int);
extern "C" int IsPartyMemberInBattle_020a35e0(unsigned char* battleSetup, unsigned char partyMemberIndex);
extern "C" void DrawPartyMember_ov017_0218eafc(Struct_ov017_0218e8c8_2* gameResources, int memberIndex);
extern "C" int IsFadeInOnMove_02039d68(unsigned char* object);
extern "C" int DrawGameObject_02032fdc(void* gameObject, int isClippingApplied, int drawnPosition);
extern "C" void func_ov017_0218dba0(int arg0);

// USA: func_ov017_0218e8c8
extern "C" ARM void func_ov017_0218e8c8(Struct_ov017_0218e8c8_2* arg0, int arg1, int arg2) {
#if defined(jpn)
 enum {Enum_ov017_0218e8c8_2112=0x860};
#else
 enum {Enum_ov017_0218e8c8_2112=0x840};
#endif
    GameState* var0 = GameState::GetInstance();
    char* var1 = GetZone3D_02012fe4();
    int var2 = 0;
    if (IsQuestersRestZone_020981e4((int)(var1 + Enum_ov017_0218e8c8_2112), arg1)) {
        var2 = 1;
    }

    unsigned char* var3 = NULL;
    if ((arg0->unknown_3718_->unknown_3_ != 0 && func_ov017_021b8480(arg0->unknown_3718_) == 0) ||
        (arg0->unknown_3b30_->unknown_3_ != 0 && arg0->unknown_3718_->unknown_2_ != 0)) {
        var3 = func_ov017_021b8478(arg0->unknown_3718_);
    }

    for (int var4 = 0; var4 < 4; var4++) {
        unsigned char var5 = GetCombatantAppearanceFlags_ov017_02191b58(arg0, var4) | 2;
        if (arg2 == 1) {
            if (var5 != 0) continue;
        } else if (arg2 == 2 && var5 == 0) {
            continue;
        }

        int var6 = 0;
        GameObject* var7 = GetPartyMemberBaseByIndex_0200ff1c(var0, var4);
        GameObject* var8 = var0->GetGameObjectByIndex(var4 * 0xc + 0x14);
        if (var7 == NULL) continue;

        if (TestFlags08((GameResources*)arg0, 2) == 0 && var7->obj3D_.GetFlag(0x800000) == 0) {
            if (arg1 != var7->obj3D_.GetField06()) continue;
        } else if (TestFlags08((GameResources*)arg0, 4) != 0) {
            if (arg1 != var7->obj3D_.GetField06()) continue;
        }

        if (var3 != NULL && IsPartyMemberInBattle_020a35e0(var3, var4) == 0) continue;

        if (var2 && var8 != NULL) {
            if (var8->obj3D_.unknown_2_ == 0x2347 || var8->obj3D_.unknown_2_ == 0x2348 ||
                var8->obj3D_.unknown_2_ == 0x2349) {
                var6 = 1;
            }
        }
        if (var6) continue;

        DrawPartyMember_ov017_0218eafc(arg0, var4);
    }

    GameObject* var9 = var0->GetPartyMemberByIndex(0xce);
    if (var9 != NULL && !IsFadeInOnMove_02039d68((unsigned char*)var9) && DrawGameObject_02032fdc(var9, 1, 0)) {
        func_ov017_0218dba0(0xce);
    }
}
