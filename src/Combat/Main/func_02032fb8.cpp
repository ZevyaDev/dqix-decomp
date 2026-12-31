#include <globaldefs.h>

#include "Combat/ObjectStateInitialization.h"

// USA: ClearTriangleAttributes_02032fb8
extern "C" ARM void ClearTriangleAttributes_02032fb8(struct Struct_02032fb8* triangleAttributes) {
    triangleAttributes->packedBattleZone_0_ = 0;
    triangleAttributes->unknown_2_ = 0;
    triangleAttributes->packedEncounterGroup_4_ = 0;
    triangleAttributes->unknown_6_ = 0;
}
