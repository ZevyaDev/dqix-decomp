#include <globaldefs.h>
#include "Combat/SearchEntry.h"
#include "Graphics/Vector.h"
#include "World/Object3D.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);
extern "C" int IsNotLocalWirelessGuest_0202c508(void* wireless);
struct LocalWireless_0202b2f0;
struct LocalWireless_0202c1a4;
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);
struct Struct_02034104 {
    unsigned char unknown_0_0_ : 2;
};

// USA: GetGameObjectPosition_02034104
extern "C" ARM Vector3fix GetGameObjectPosition_02034104(void* object) {
    Object3D* object3D = (Object3D*)object;
    void* wireless = func_0202ae18();
    GetGameResources();
    if (IsLocalWirelessOn_0202b7d8((int*)wireless)) {
        if (IsNotLocalWirelessGuest_0202c508(wireless)) {
            short objectIndex = object3D->unknown_4_;
            if (GetLocalWirelessPlayerRecord_0202c178((struct LocalWireless_0202b2f0*)wireless, objectIndex)) {
                objectIndex = object3D->unknown_4_;
                signed char protagonistObjectIndex = GetOwnProtagonistObjectIndex_0202c1a4((struct LocalWireless_0202c1a4*)wireless);
                if (protagonistObjectIndex != objectIndex) {
                    Struct_02034104* syncFlags = (Struct_02034104*)((char*)object + 0xc1);
                    if (syncFlags->unknown_0_0_ & 1) {
                        objectIndex = object3D->unknown_4_;
                        Struct_0202b2f0_2* playerRecord = GetLocalWirelessPlayerRecord_0202c178((struct LocalWireless_0202b2f0*)wireless, objectIndex);
                        Vector3fix16 recordPosition;
#if defined(jpn)
                        recordPosition.x = playerRecord->positionX_8_;
                        recordPosition.y = playerRecord->positionY_a_;
                        recordPosition.z = playerRecord->positionZ_c_;
#else
                        Vector3fix16Copy(&recordPosition, (const Vector3fix16*)&playerRecord->positionX_8_);
#endif
                        Vector3fix position;
                        position.x = recordPosition.x << 7;
                        position.y = recordPosition.y << 7;
                        position.z = recordPosition.z << 7;
                        return position;
                    }
                }
            }
        }
    }
    return object3D->position_;
}
