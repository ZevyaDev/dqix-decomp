#include <globaldefs.h>
#include "NitroSDK/Memory.h"

// USA: SetCanvassMap_02011a24
extern "C" ARM void SetCanvassMap_02011a24(char* gameState, void* canvassMap) {
#if defined(jpn)
    VectorizedInvertedMemcpy(canvassMap, gameState + 0x6202, 0x1c);
#else
    VectorizedInvertedMemcpy(canvassMap, gameState + 0x6482, 0x1c);
#endif
}
