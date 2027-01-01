#include <globaldefs.h>
#include "NitroSDK/Memory.h"

// USA: ClearMultibootSegmentCache_ov027_021dd104
extern "C" ARM void ClearMultibootSegmentCache_ov027_021dd104(void* segmentCache) {
    VectorizedMemset(segmentCache, 0, 0x70);
}
