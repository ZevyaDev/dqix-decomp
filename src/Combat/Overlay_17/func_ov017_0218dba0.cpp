#if defined(jpn)
enum { Enum_ov017_0218dba0_14076 = 0x34ec, Enum_ov017_0218dba0_56 = 0x58, Enum_ov017_0218dba0_60 = 0x5c };
#else
enum { Enum_ov017_0218dba0_14076 = 0x36fc, Enum_ov017_0218dba0_56 = 0x38, Enum_ov017_0218dba0_60 = 0x3c };
#endif

#include <globaldefs.h>
#include "Combat/ActorAction.h"
#include "GameState/GameState.h"
#include "NitroSDK/Graphics3D/RenderConfig.h"
#include "Resource/GameResources.h"

extern "C" void* GetZone3D_02012fe4(void);

struct Struct_0203402c;
extern "C" int IsInPitfall_0203402c(struct Struct_0203402c* gameObject);

extern "C" void* GetZoneEntry_0200fd0c(GameState* gameState);

struct QueueNode_02015438;
extern "C" int GetQueueHeadType_02046b24(struct QueueNode_02015438** queue);

struct Struct_ov017_0218dba0;

extern "C" void DrawShadow_0208f87c(const void* position, int color, int scale, int alpha, int polygonId);

// USA: func_ov017_0218dba0
extern "C" ARM void func_ov017_0218dba0(int arg0) {
    GameState* var0 = GameState::GetInstance();
    GameObject* var1 = var0->GetPartyMemberByIndex(arg0);
    if (var1 == 0) {
        return;
    }
    if (IsInPitfall_0203402c((struct Struct_0203402c*)var1) != 0) {
        return;
    }

    unsigned short var2;
    int var3;
    void* var4;

    void* var5 = GetGameResources();
    var4 = *(void**)((char*)var5 + Enum_ov017_0218dba0_14076);
    void* var6 = GetZone3D_02012fe4();
    var2 = *(unsigned short*)((char*)var6 + Enum_ov017_0218dba0_56);
    var3 = *(int*)((char*)var6 + Enum_ov017_0218dba0_60);

    Vector3fix var7 = var1->obj3D_.MaybeGetShadowSource();

    int var8 = ((Object3D*)((struct Struct_ov017_0218dba0*)var1))->GetCombinedAlpha();
    float var9 = (float)var3 / 31.0f;
    int var10 = (int)(var9 * (float)var8);

    if (var1 != 0) {
        LadderAction_02037d10* var11 = GetLadderAction_020399a8(var1);
        if (var11->isOnLadder_0_ != 0) {
            var11 = GetLadderAction_020399a8(var1);
            unsigned char var12 = var11->phase_1_;
            if (var12 == 1 || var12 == 4) {
                var10 = var11->shadowAlpha_50_;
            }
            if (var12 == 2 || var12 == 6) {
                var10 = var11->shadowAlpha_50_;
                var7.y = var11->shadowY_4c_;
            }
        }
    }

    if (*(short*)((char*)GetZoneEntry_0200fd0c(var0) + 0x6c) == 0x270f) {
        if (GetQueueHeadType_02046b24((struct QueueNode_02015438**)var4) == 3) {
            var10 = 0;
        }
    }

    if (var1->obj3D_.GetFlag(0x10) == 0) {
        int var13 = (int)(0.9f * (float)((Object3D*)((unsigned char*)var1))->GetRadius());
        DrawShadow_0208f87c(&var7, var2, var13, var10, 8);
    } else {
        Nitro3DRenderConfig::SubmitToFifo();
    }
}
