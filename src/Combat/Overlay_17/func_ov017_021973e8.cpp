#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/Brightness.h"

extern "C" void* GetZone3D_02012fe4(void);
struct Struct_ov017_021973e8;
extern "C" int _ZN8Object3D4DrawEb(void* arg0, int arg1);
struct Struct_020243b8;

struct Struct_ov017_021973e8_2 { int unknown_0_[3]; };
struct Struct_ov017_021973e8_3;
extern "C" void _ZNK8Object3D20MaybeGetShadowSourceEv(struct Struct_ov017_021973e8_2* arg0, struct Struct_ov017_021973e8_3* arg1);
extern "C" void DrawShadow_0208f87c(const void* position, int color, int scale, int alpha, int polygonId);

#if defined(jpn)
enum { Enum_ov017_021973e8_56 = 0x58, Enum_ov017_021973e8_60 = 0x5c };
#else
enum { Enum_ov017_021973e8_56 = 0x38, Enum_ov017_021973e8_60 = 0x3c };
#endif

// USA: DrawEventObjects_ov017_021973e8
extern "C" ARM void DrawEventObjects_ov017_021973e8(unsigned int* gameResources) {
    GameState* gameState = GameState::GetInstance();
    void* zone = GetZone3D_02012fe4();
    unsigned short shadowColor = *(unsigned short*)((char*)zone + Enum_ov017_021973e8_56);
    unsigned int shadowAlpha = *(unsigned int*)((char*)zone + Enum_ov017_021973e8_60);

    if (TestFlags04((GameResources*)gameResources, 0x100) != 0) return;

    int isClippingApplied = 1;
    if (TestFlags04((GameResources*)gameResources, 0x1000) != 0) {
        isClippingApplied = 0;
    }

    int i;
    for (i = 0xa0; i < 0xc0; i++) {
        GameObject* eventObject = gameState->GetGameObjectByIndex(i);
        if (!eventObject) continue;
        if (((Object3D*)((struct Struct_ov017_021973e8*)eventObject))->IsChild()) continue;
        if (eventObject->obj3D_.GetFlag(0x40000000) != 0) continue;
        ((Object3D*)((unsigned char*)eventObject))->EnableFlag(4);
        if (!_ZN8Object3D4DrawEb(eventObject, isClippingApplied)) continue;
        if (eventObject->obj3D_.GetFlag(0x10) != 0) continue;

        int inheritedAlpha = ((Object3D*)((struct Struct_020243b8*)eventObject))->GetInheritedAlpha();
        int alpha = (int)((float)shadowAlpha / 31.0f * (float)inheritedAlpha);

        struct Struct_ov017_021973e8_2 shadowPosition;
        _ZNK8Object3D20MaybeGetShadowSourceEv(&shadowPosition, (struct Struct_ov017_021973e8_3*)eventObject);
        int radius = ((Object3D*)((unsigned char*)eventObject))->GetRadius();
        DrawShadow_0208f87c(&shadowPosition, shadowColor, radius, alpha, 8);
    }
}
