#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_02039df4;
extern "C" void* ApplyZoneFeatureOccupancy_020a86b8(int senderIndex, int isSenderInSameZone, unsigned char featureKind, unsigned char bmdjId, unsigned char entryId, unsigned char occupancyChange, unsigned char playerIndex, unsigned char isInstant);

struct Struct_ov017_021d18d8 {
    unsigned char unknown_0_[4];
    unsigned char featureKind_4_;
    unsigned char bmdjId_5_;
    unsigned char entryId_6_;
    unsigned char occupancyChange_7_;
    unsigned char playerIndex_8_;
    unsigned char unknown_9_;
    unsigned char unknown_a_[2];
    int unknown_c_;
};

// USA: func_ov017_021d18d8
extern "C" ARM void* func_ov017_021d18d8(int arg0, struct Struct_ov017_021d18d8* arg1, GameState* arg2, int arg3) {
    GameObject* var0 = arg2->GetGameObjectByIndex(arg0);
    int var1 = 1;
    GameObject* var2 = arg2->GetUnknownGameObject();
    if (((Object3D*)((struct Struct_02039df4*)var0))->GetField06() != ((Object3D*)((struct Struct_02039df4*)var2))->GetField06()) var1 = 0;
    typedef void* (*Type_ov017_021d18d8)(int, int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, int);
    return ((Type_ov017_021d18d8)ApplyZoneFeatureOccupancy_020a86b8)(arg0, var1, arg1->featureKind_4_, arg1->bmdjId_5_, arg1->entryId_6_, arg1->occupancyChange_7_, arg1->playerIndex_8_, arg1->unknown_9_, arg1->unknown_c_);
}
