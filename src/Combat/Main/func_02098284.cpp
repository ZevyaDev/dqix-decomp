#include <globaldefs.h>

extern int gZoneNPCGroupIndices_020e8de4[];

// USA: GetZoneNPCGroupIndex_02098284
extern "C" ARM int GetZoneNPCGroupIndex_02098284(int questersRest, int zoneId) {
    return gZoneNPCGroupIndices_020e8de4[zoneId % 100];
}
