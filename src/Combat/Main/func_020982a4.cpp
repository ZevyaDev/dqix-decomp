#include <globaldefs.h>

extern int gNPCGroupNPCIdBases_020e8db8[];

// USA: GetNPCGroupNPCIdBase_020982a4
extern "C" ARM int GetNPCGroupNPCIdBase_020982a4(int questersRest, int groupIndex) {
    return gNPCGroupNPCIdBases_020e8db8[groupIndex];
}
