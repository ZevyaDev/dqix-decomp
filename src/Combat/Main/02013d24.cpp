#include <globaldefs.h>

#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"
#include "World/LootableContainer.h"
#include "Resource/GameResources.h"
#include "Graphics/SPRSprite.h"

#if defined(usa)
#endif

// USA: SetPotAndBarrelSprites_02013d24
extern "C" ARM void SetPotAndBarrelSprites_02013d24(Zone3D* zone)
{
    LootableContainerManager* containerManager = LootableContainerManager::GetMainInstance();
    for (int i = 0; i < (unsigned char)zone->unknown_476_; ++i)
    {
        Struct_020133cc* potOrBarrel = &((Struct_020133cc*)zone->unknown_478_)[i];
        LootableContainerManager::Container* container =
            containerManager->GetContainerByID(potOrBarrel->containerId_0_, NULL);
        if (container == NULL)
            continue;

        int containerType = container->containerType;
        if (containerType == 1)
        {
            ((SPRSprite*)(((Struct_02012fa4**)zone->unk_480)[0]))->CloneTo((SPRSprite*)(&potOrBarrel->sprites_8_[0]));
            ((SPRSprite*)(((Struct_02012fa4**)zone->unk_480)[1]))->CloneTo((SPRSprite*)(&potOrBarrel->sprites_8_[1]));
            Struct_02012fa4* pieces = potOrBarrel->pieces_118_;
            for (int j = 0; j < 4; ++j)
                ((SPRSprite*)(((Struct_02012fa4**)zone->unk_480)[2]))->CloneTo((SPRSprite*)(pieces + j));
        }
        else if (containerType == 2)
        {
            ((SPRSprite*)(((Struct_02012fa4**)zone->unk_480)[3]))->CloneTo((SPRSprite*)(&potOrBarrel->sprites_8_[0]));
            ((SPRSprite*)(((Struct_02012fa4**)zone->unk_480)[4]))->CloneTo((SPRSprite*)(&potOrBarrel->sprites_8_[1]));
            Struct_02012fa4* pieces = potOrBarrel->pieces_118_;
            for (int j = 0; j < 4; ++j)
                ((SPRSprite*)(((Struct_02012fa4**)zone->unk_480)[5]))->CloneTo((SPRSprite*)(pieces + j));
        }
    }
}
