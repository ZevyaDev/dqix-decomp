#include <globaldefs.h>

extern int gNPCGroupPlacementIdBases_020e8db8[];

// USA: GetNPCGroupPlacementIdBase_020982a4
extern "C" ARM int GetNPCGroupPlacementIdBase_020982a4(int arg0, int groupIndex) {
    return gNPCGroupPlacementIdBases_020e8db8[groupIndex];
}
