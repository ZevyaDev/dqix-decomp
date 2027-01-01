#if defined(jpn)
enum { Enum_ov017_021984f4_108 = 0x8c };
#else
enum { Enum_ov017_021984f4_108 = 0x6c };
#endif

#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

extern "C" void* GetZone3D_02012fe4(void);
extern "C" void* GetFirstZoneFeatureOfType_0201e838(unsigned char* zoneFeatures, unsigned int type);
extern "C" int IsPerformingGesture_020535c8(signed char* gameObject);
extern "C" int IsInsideZoneFeature_02094b9c(void* feature, void* position);
int fix32ReduceAngle0To2Pi(int angle);
int fix32SignedAngleDistance(int a, int b);
int fix32abs(int x);
extern "C" void ResetInteractionPrompt_ov017_0219a674(unsigned char* prompt);
extern "C" void ScaleLeaderSpeedByInputDirection_ov017_0218da48(void* gameResources, int angle, int speedScale, int dotThreshold, unsigned char isInputIgnored);
extern "C" void SubmitInteractionPrompt_ov017_0219b33c(void* gameResources, void* candidate);

struct Struct_ov017_021984f4 {
    unsigned char unknown_0_[0x20];
    short facing_20_;
    unsigned char unknown_22_[0x70 - 0x22];
    struct Struct_ov017_021984f4* pNext_70_;
};

struct Struct_ov017_021984f4_2 {
    int unknown_0_, unknown_4_, unknown_8_;
};

struct Struct_ov017_021984f4_3 {
    unsigned char kind_0_;
    unsigned char unknown_1_;
    unsigned short unknown_2_;
    unsigned char zoneFeatureCount_4_;
    unsigned char unknown_5_[3];
    void* pZoneFeature_8_;
    int unknown_c_;
    unsigned short unknown_10_;
    unsigned short unknown_12_;
};

// USA: SubmitBookshelfPrompt_ov017_021984f4
extern "C" ARM void SubmitBookshelfPrompt_ov017_021984f4(void* gameResources) {
    GameState* gameState = GameState::GetInstance();
    GameObject* currentLeader = gameState->GetUnknownGameObject();
    if (currentLeader == NULL) {
        return;
    }
    if (IsPerformingGesture_020535c8((signed char*)currentLeader) != 0) {
        return;
    }

    void* zone = GetZone3D_02012fe4();
    func_020100bc(gameState);
    struct Struct_ov017_021984f4* shelfFeature = (struct Struct_ov017_021984f4*)GetFirstZoneFeatureOfType_0201e838((unsigned char*)zone + Enum_ov017_021984f4_108, 8);

    struct Struct_ov017_021984f4_2 leaderPosition = *(struct Struct_ov017_021984f4_2*)((char*)currentLeader + 0x44);
    int smallestAngle = 0x270f000;
    unsigned char zoneFeatureCount = 1;
    unsigned char isInputIgnored = 0;
    while (shelfFeature != NULL) {
        if (IsInsideZoneFeature_02094b9c(shelfFeature, &leaderPosition) != 0) {
            int oppositeAngle = (short)fix32ReduceAngle0To2Pi(shelfFeature->facing_20_ + 0x3244);
            ScaleLeaderSpeedByInputDirection_ov017_0218da48(gameResources, oppositeAngle, 0xccc, -819, isInputIgnored);
            int angleOffset = fix32abs(fix32SignedAngleDistance(currentLeader->obj3D_.rotation_.y, shelfFeature->facing_20_));
            if ((float)angleOffset < 8364.19921875f) {
                if (angleOffset < smallestAngle) {
                    smallestAngle = angleOffset;
                    struct Struct_ov017_021984f4_3 prompt;
                    ResetInteractionPrompt_ov017_0219a674((unsigned char*)&prompt);
                    prompt.kind_0_ = 6;
                    prompt.zoneFeatureCount_4_ = zoneFeatureCount;
                    prompt.pZoneFeature_8_ = shelfFeature;
                    SubmitInteractionPrompt_ov017_0219b33c(gameResources, &prompt);
                }
            }
        }
        shelfFeature = shelfFeature->pNext_70_;
    }
}
