#if defined(jpn)
enum {Enum_ov017_02198618_108=0x8c, Enum_ov017_02198618_132=0xc4, Enum_ov017_02198618_134=0xc6};
#else
enum {Enum_ov017_02198618_108=0x6c, Enum_ov017_02198618_132=0x84, Enum_ov017_02198618_134=0x86};
#endif
#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

struct Struct_0203402c {
    char unknown_0_[0xc4];
    unsigned short pitfallTime_c4_0_ : 15;
    unsigned short unknown_c5_7_ : 1;
};

extern "C" int IsPerformingGesture_020535c8(signed char* gameObject);
extern "C" int IsInPitfall_0203402c(struct Struct_0203402c* gameObject);
extern "C" void* GetZone3D_02012fe4(void);
extern "C" void* GetFirstZoneFeatureOfType_0201e838(unsigned char* zoneFeatures, unsigned int type);
extern "C" int IsInsideZoneFeature_02094b9c(void* feature, void* position);
extern "C" void ResetInteractionPrompt_ov017_0219a674(unsigned char* prompt);
extern "C" void SubmitInteractionPrompt_ov017_0219b33c(void* gameResources, void* candidate, int arg2, int arg3);

struct Struct_ov017_02198618 { unsigned int unknown_0_, unknown_4_, unknown_8_; };

struct Struct_ov017_02198618_2 {
    unsigned char kind_0_;
    unsigned char unknown_1_;
    unsigned short unknown_2_;
    unsigned char zoneFeatureCount_4_;
    unsigned char unknown_5_[3];
    void* pZoneFeature_8_;
    unsigned char unknown_c_[4];
    unsigned short unknown_10_;
    unsigned char unknown_12_[2];
};

// USA: SubmitShipBoardingPrompt_ov017_02198618
extern "C" ARM void SubmitShipBoardingPrompt_ov017_02198618(void* gameResources) {
    GameState* gameState = GameState::GetInstance();
    GameObject* currentLeader = gameState->GetUnknownGameObject();
    if (currentLeader == NULL) return;
    if (IsPerformingGesture_020535c8((signed char*)currentLeader) != 0) return;
    if (IsInPitfall_0203402c((struct Struct_0203402c*)currentLeader) != 0) return;

    unsigned char* zone = (unsigned char*)GetZone3D_02012fe4();
    func_020100bc(gameState);
    unsigned char* mooring = (unsigned char*)GetFirstZoneFeatureOfType_0201e838(zone + Enum_ov017_02198618_108, 10);
    struct Struct_ov017_02198618 leaderPosition = *(struct Struct_ov017_02198618*)((char*)currentLeader + 0x44);

    while (mooring != NULL) {
        if (IsInsideZoneFeature_02094b9c(mooring, &leaderPosition) != 0) {
            unsigned short featureId = *(unsigned short*)(mooring + 0x2c);
            short shipFeatureId = *(short*)(zone + 0x2700 + Enum_ov017_02198618_132);
            if (featureId == shipFeatureId) {
                unsigned short currentZoneId = *(unsigned short*)zone;
                unsigned short shipZoneId = *(unsigned short*)(zone + 0x2700 + Enum_ov017_02198618_134);
                if (currentZoneId == shipZoneId) {
                    struct Struct_ov017_02198618_2 prompt;
                    ResetInteractionPrompt_ov017_0219a674((unsigned char*)&prompt);
                    prompt.kind_0_ = 0xb;
                    prompt.pZoneFeature_8_ = mooring;
                    prompt.zoneFeatureCount_4_ = 1;
                    SubmitInteractionPrompt_ov017_0219b33c(gameResources, &prompt, 1, 0xb);
                    return;
                }
            }
        }
        mooring = *(unsigned char**)(mooring + 0x70);
    }
}
