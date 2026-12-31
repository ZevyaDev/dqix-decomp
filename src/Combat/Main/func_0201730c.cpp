#include <globaldefs.h>
#include "GameState/Field3b0.h"

#include "GameState/GameState.h"
#include "Graphics/LightingManager.h"
#include "NitroSDK/Graphics3D/RenderConfig.h"
#include "NitroSDK/Graphics.h"
#include "Graphics/SPRSprite.h"

#if defined(jpn)
#define func_020c56b0 func_020c717c
#endif

#if defined(jpn)
#define func_0202ed74 func_0202e8e4
#endif

#if defined(jpn)
#define func_02016d8c func_02016b2c
#endif

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

struct SPRSprite_0201730c;
struct SPRSprite_0201730c_2;

struct Struct_0201730c_3 {
    char unknown_0_[0x8];
    void* unknown_8_;
    char unknown_c_[0x1c - 0xc];
    Vector3i position_1c_;
    char unknown_28_[0x34 - 0x28];
    Vector3i scale_34_;
    char unknown_40_[0x80 - 0x40];
    unsigned short tint_80_;
    char unknown_82_[0x88 - 0x82];
};

struct SPRSprite_0201730c_2 {
    char unknown_0_[0xc];
    void* unknown_c_;
    char unknown_10_[0x1c - 0x10];
    Vector3i unknown_1c_;
    char unknown_28_[0x80 - 0x28];
    unsigned short unknown_80_;
    char unknown_82_[0x88 - 0x82];
};

struct Struct_0201730c_4 {
    short unknown_0_;
    short unknown_2_;
    short unknown_4_;
    char unknown_6_[0x8 - 6];
    Struct_0201730c_3 unknown_8_;
    SPRSprite_0201730c_2 breakSprite_90_;
    Struct_0201730c_3 pieces_118_[4];
    Vector3i unknown_338_[4];
};

struct Struct_02016874_3 {
    #if defined(jpn)
    char unknown_0_[0x496];
#else
    char unknown1_0_[0x476];
#endif
    unsigned char potOrBarrelCount_476_;
    char unknown_477_[1];
    Struct_0201730c_4* pPotsOrBarrels_478_;
    #if defined(jpn)
    char unknown_49c_[0x2790 - 0x49c];
#else
    char unknown_47c_[0x2750 - 0x47c];
#endif
    void* isPotAndBarrelDrawingEnabled_2750_;
};

extern "C" void* func_0202ed74(void* arg0);
extern "C" void func_02016d8c(void* arg0);
extern "C" int func_020c56b0(int* arg0);

extern Vector3i gPotBarrelBoxTestScale_020e6e20;
extern int gQuarterTurnAngles_020e6e64[4];

// USA: DrawPotsAndBarrels_0201730c
extern "C" ARM void DrawPotsAndBarrels_0201730c(Struct_02016874_3* zone) {
    if (zone->isPotAndBarrelDrawingEnabled_2750_ == NULL) return;

    GameState* gameState = GameState::GetInstance();
    void* camera = func_020100bc(gameState);
    if (camera == NULL) return;
    gameState->GetTickCount();
    unsigned short diffuseColor = LightingManager::GetInstance()->maybePotBarrelDiffuseColor_;
    func_02016d8c(func_0202ed74(camera));

    for (int i = 0; i < zone->potOrBarrelCount_476_; i++) {
        Struct_0201730c_4* potOrBarrel = &zone->pPotsOrBarrels_478_[i];
        if (potOrBarrel->unknown_2_ == -1) continue;

        Nitro3DRenderConfig::SetObjectPosition(&potOrBarrel->unknown_8_.position_1c_);

        Vector3i objectScale = gPotBarrelBoxTestScale_020e6e20;
        Nitro3DRenderConfig::SetObjectScale(&objectScale);
        Nitro3DRenderConfig::SubmitToFifo();

        union {
            struct {
                short unknown_0_;
                short unknown_2_;
                short unknown_4_;
                short unknown_6_;
                short unknown_8_;
                short unknown_a_;
            } unknown_0_;
            struct {
                unsigned int unknown_0_;
                unsigned int unknown_4_;
                unsigned int unknown_8_;
            } unknown1_0_;
        } boxTest;
        boxTest.unknown_0_.unknown_0_ = -0x800;
        boxTest.unknown_0_.unknown_2_ = 0;
        boxTest.unknown_0_.unknown_4_ = -0x800;
        boxTest.unknown_0_.unknown_6_ = 0x1000;
        boxTest.unknown_0_.unknown_8_ = 0x1000;
        boxTest.unknown_0_.unknown_a_ = 0x1000;
        GXFIFO_TEST_BOX = boxTest.unknown1_0_.unknown_0_;
        GXFIFO_TEST_BOX = boxTest.unknown1_0_.unknown_4_;
        GXFIFO_TEST_BOX = boxTest.unknown1_0_.unknown_8_;

        int boxTestResult;
        while (func_020c56b0(&boxTestResult) != 0) {}
        if (boxTestResult == 0) continue;

        objectScale = potOrBarrel->unknown_8_.scale_34_;
        Nitro3DRenderConfig::SetObjectScale(&objectScale);
        Nitro3DRenderConfig::SubmitToFifo();

        potOrBarrel->unknown_8_.tint_80_ = diffuseColor;
        potOrBarrel->breakSprite_90_.unknown_80_ = diffuseColor;
        for (int j = 0; j < 4; j++) potOrBarrel->pieces_118_[j].tint_80_ = diffuseColor;

        if (potOrBarrel->unknown_2_ != 3) {
            ((SPRSprite*)((unsigned char*)&potOrBarrel->unknown_8_))->DrawTextureStatic(0, 1);
        } else if (potOrBarrel->unknown_2_ == 3) {
            if (potOrBarrel->unknown_4_ < 12) {
                ((SPRSprite*)((SPRSprite_0201730c*)&potOrBarrel->breakSprite_90_))->Update();
                ((SPRSprite*)(&potOrBarrel->breakSprite_90_))->DrawAnimatedWithRotation(1);
            }
            for (int j = 0; j < 4; j++) {
                Struct_0201730c_3* piece = &potOrBarrel->pieces_118_[j];
                Nitro3DRenderConfig::SetObjectPosition(&piece->position_1c_);
                Matrix3x3* inverseViewRotation = (Matrix3x3*)func_0202ed74(camera);
                Matrix3x3 turnRotation;
                Matrix3x3 pieceRotation;
                fix32_t turnAngle = gQuarterTurnAngles_020e6e64[j];
                fix32_t cosine = fix32cos(turnAngle);
                fix32_t sine = fix32sin(turnAngle);
                Mat3x3_WriteRotationY(&turnRotation, sine, cosine);
                Mat3x3_Multiply(inverseViewRotation, &turnRotation, &pieceRotation);
                func_02016d8c(&pieceRotation);
                Nitro3DRenderConfig::SubmitToFifo();
                ((SPRSprite*)((unsigned char*)piece))->DrawTextureStatic(0, 1);
            }
        }
    }
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
