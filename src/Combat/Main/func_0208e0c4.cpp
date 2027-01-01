#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"
#include "Resource/GameResources.h"

struct Struct_0201c1c8;
struct Struct_0201d530;
struct Vector3i;

struct Struct_0208e0c4;
struct Struct_0208e0c4_2;
extern "C" void AppendFieldItemSpot_0208e778(struct Struct_0208e0c4*, struct Struct_0208e0c4_2*);

extern int gFieldItemSpots_02108fe4;

struct Struct_02108ff4 {
    unsigned short respawnTime_0_;
    unsigned char minItemCount_2_;
    unsigned char positionCount_3_;
};
extern Struct_02108ff4 gFieldItemSpotPresets_02108ff4[];

struct Struct_0208e0c4_3 {
    unsigned int presetIndex_0_0_ : 4;
    unsigned int respawnTime_0_4_ : 9;
    unsigned int minItemCount_1_5_ : 4;
    unsigned int positionCount_2_1_ : 4;
    unsigned int unknown_2_5_ : 8;
    unsigned int unknown_3_5_ : 3;
};

struct Struct_0208e0c4_4 {
    struct {
        unsigned int unknown_0_0_ : 16;
        unsigned int unknown_2_0_ : 7;
        unsigned int unknown_2_7_ : 2;
        unsigned int unknown_3_1_ : 7;
    } itemIdAndSpotIndex_0_;
    union {
        unsigned int unknown_0_;
        struct Struct_0208e0c4_3 unknown1_0_;
    } respawnSettings_4_;
    int pItemSpot_8_;
    int positions_c_[8][3];
    struct Struct_0208e0c4_2* pNext_6c_;
};

// USA: RunAppendFieldItemSpotCommand_0208e0c4
extern "C" ARM int RunAppendFieldItemSpotCommand_0208e0c4(char* params) {
    SafeAllocator* allocator = (SafeAllocator*)((int)GetGameResources() + 0x1a0);
    struct Struct_0208e0c4_4* mapSpot = (struct Struct_0208e0c4_4*)allocator->Allocate(0x70);
    mapSpot->pNext_6c_ = 0;
    mapSpot->itemIdAndSpotIndex_0_.unknown_2_0_ = (unsigned short)((Script::Parameter*)((Struct_0201c1c8*)params))->ToInt();
    mapSpot->itemIdAndSpotIndex_0_.unknown_0_0_ = (unsigned short)((Script::Parameter*)((Struct_0201c1c8*)(params + 8)))->ToInt();
    mapSpot->itemIdAndSpotIndex_0_.unknown_2_7_ = (unsigned char)((Script::Parameter*)((Struct_0201c1c8*)(params + 0x10)))->ToInt();
    mapSpot->respawnSettings_4_.unknown1_0_.presetIndex_0_0_ = (unsigned char)((Script::Parameter*)((Struct_0201c1c8*)(params + 0x20)))->ToInt();
    if (mapSpot->respawnSettings_4_.unknown1_0_.presetIndex_0_0_ == 8) {
        mapSpot->respawnSettings_4_.unknown1_0_.respawnTime_0_4_ = (unsigned short)((Script::Parameter*)((Struct_0201c1c8*)(params + 0x28)))->ToInt();
        mapSpot->respawnSettings_4_.unknown1_0_.minItemCount_1_5_ = (unsigned char)((Script::Parameter*)((Struct_0201c1c8*)(params + 0x30)))->ToInt();
        Struct_0201c1c8* positionCountParam = (Struct_0201c1c8*)(params + 0x38);
        params += 0x40;
        mapSpot->respawnSettings_4_.unknown1_0_.positionCount_2_1_ = (unsigned char)((Script::Parameter*)positionCountParam)->ToInt();
    } else {
        unsigned char* presetBytes = (unsigned char*)gFieldItemSpotPresets_02108ff4;
        mapSpot->respawnSettings_4_.unknown1_0_.respawnTime_0_4_ = *(unsigned short*)(presetBytes + mapSpot->respawnSettings_4_.unknown1_0_.presetIndex_0_0_ * 4);
        mapSpot->respawnSettings_4_.unknown1_0_.minItemCount_1_5_ = ((Struct_02108ff4*)(presetBytes + mapSpot->respawnSettings_4_.unknown1_0_.presetIndex_0_0_ * 4))->minItemCount_2_;
        params += 0x40;
        mapSpot->respawnSettings_4_.unknown1_0_.positionCount_2_1_ = ((Struct_02108ff4*)(presetBytes + mapSpot->respawnSettings_4_.unknown1_0_.presetIndex_0_0_ * 4))->positionCount_3_;
    }
    for (int i = 0; i < 8; i++) {
        params = (char*)(Struct_0201d530*)((Script::Parameter*)((Struct_0201d530*)params))->ToVec3fix((Vector3i*)mapSpot->positions_c_[i]);
    }
    mapSpot->pItemSpot_8_ = 0;
    mapSpot->respawnSettings_4_.unknown_0_ &= 0xe01fffff;
    AppendFieldItemSpot_0208e778((Struct_0208e0c4*)&gFieldItemSpots_02108fe4, (Struct_0208e0c4_2*)mapSpot);
    return 1;
}
