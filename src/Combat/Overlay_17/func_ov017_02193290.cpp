#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Graphics/Vector.h"
#include "std_library_functions.h"

extern "C" void* GetZone3D_02012fe4(void* arg0);
extern "C" unsigned char* GetChest_020177a8(unsigned char* zone, int index);

struct Struct_ov017_021d6318 {
    unsigned char unknown_0_[0xc0];
};

extern Struct_ov017_021d6318 gChestCollisionTriangles_ov017_021d6318;

struct Struct_ov017_02193290 {
    Struct_ov017_021d6318 triangles_0_;
    unsigned char unknown_c0_[0x900 - 0xc0];
    int triangleCount_900_;
    int scale_904_;
    Vector3i origin_908_;
    int unknown_914_;
    int rotation_918_;
    unsigned char unknown_91c_[0x980 - 0x91c];
};

struct Struct_ov017_02193290_2 {
    Vector3i position_0_;
    short rotationY_c_;
};

struct Struct_ov017_02193290_3 {
#if defined(jpn)
    unsigned char unknown_0_[0x497];
#else
    unsigned char unknown1_0_[0x477];
#endif
    unsigned char numChests_477_;
};

extern "C" int CollideObjectWithTriangles_ov017_02192b48(Struct_ov017_02193290* packedTriangles, int searchBox, int triangleCount, int object, int storeWallAttributes, int previousPosition, Vector3i* position, int startHeight, int highestGroundHeight, int isWallCollisionEnabled, int* isOnGround, int storeAttributes, int blockIndex, int isSnappingToGround);

static inline fix32_t inline_ov000_0216f3d4(fix32_t arg0) {
    return FIX32_MULTIPLY(arg0, arg0);
}

// USA: CollideObjectWithChests_ov017_02193290
extern "C" ARM int CollideObjectWithChests_ov017_02193290(int searchBox, int object, int previousPosition, Vector3i* position, int startHeight, int highestGroundHeight, int isSnappingToGround) {
    Struct_ov017_02193290_3* zone = (Struct_ov017_02193290_3*)GetZone3D_02012fe4(GameState::GetInstance());
    int wallHitCount = 0;
    for (int i = 0; i < zone->numChests_477_; i++) {
        Struct_ov017_02193290_2* chest = (Struct_ov017_02193290_2*)GetChest_020177a8((unsigned char*)zone, i);
        if (chest == NULL) {
            continue;
        }
        Vector3i offsetFromChest = *position;
        Vector3i chestPosition = chest->position_0_;
        if (fix32abs(offsetFromChest.y - chestPosition.y) > 0x1000) {
            continue;
        }
        offsetFromChest.y = 0;
        chestPosition.y = 0;
        Vector3fix_Subtract(&offsetFromChest, &chestPosition, &offsetFromChest);
        if (inline_ov000_0216f3d4(offsetFromChest.x) + inline_ov000_0216f3d4(offsetFromChest.z) > 0x1000) {
            continue;
        }
        Struct_ov017_02193290 packedTriangles;
        memset(&packedTriangles, 0, sizeof(packedTriangles));
        memcpy(&packedTriangles.triangles_0_, &gChestCollisionTriangles_ov017_021d6318, sizeof(Struct_ov017_021d6318));
        packedTriangles.triangleCount_900_ = 8;
        packedTriangles.scale_904_ = 1;
        packedTriangles.origin_908_ = chest->position_0_;
        packedTriangles.rotation_918_ = chest->rotationY_c_;
        int isOnGround = 0;
        wallHitCount += CollideObjectWithTriangles_ov017_02192b48(&packedTriangles, searchBox, 8, object, 1, previousPosition, position, startHeight, highestGroundHeight, 1, &isOnGround, 0, i, isSnappingToGround);
    }
    return wallHitCount;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
