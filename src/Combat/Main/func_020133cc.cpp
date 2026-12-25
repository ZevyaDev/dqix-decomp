#include <globaldefs.h>
#include "World/ZoneLootableRecord.h"
#include "Memory/PlacementNew.h"
#include "Graphics/SPRSprite.h"

// USA: InitPotOrBarrel_020133cc
extern "C" ARM void InitPotOrBarrel_020133cc(Struct_020133cc* potOrBarrelMemory)
{
    Struct_020133cc* potOrBarrel = new (static_cast<void*>(potOrBarrelMemory)) Struct_020133cc;
    potOrBarrel->containerId_0_ = 0;
    potOrBarrel->state_2_ = -1;
    potOrBarrel->breakTicks_4_ = 0;
    ((SPRSprite*)(&potOrBarrel->sprites_8_[0]))->Reset();
    ((SPRSprite*)(&potOrBarrel->sprites_8_[1]))->Reset();
}
