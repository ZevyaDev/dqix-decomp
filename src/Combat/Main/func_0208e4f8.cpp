#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/GameResources.h"

struct Struct_0208e4f8 {
    int unknown_0_;
    int pFirstMapSpot_4_;
    short mapSpotCount_8_;
    short unknown_a_;
    int pFountainItemIds_c_;
};

// USA: FreeFieldItemSpots_0208e4f8
extern "C" ARM void FreeFieldItemSpots_0208e4f8(struct Struct_0208e4f8* fieldItemSpots) {
    int gameResources = (int)GetGameResources();
    SafeAllocator* allocator = (SafeAllocator*)(gameResources + 0x1a0);
    allocator->Reset();
    fieldItemSpots->pFirstMapSpot_4_ = 0;
    fieldItemSpots->mapSpotCount_8_ = 0;
    fieldItemSpots->pFountainItemIds_c_ = 0;
}
