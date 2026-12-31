#include <globaldefs.h>

// USA: GetTreasureMapRequestName_02011aa0
extern "C" ARM void* GetTreasureMapRequestName_02011aa0(char* gameState, unsigned int partIndex) {
    void* nameBuffer = NULL;
    if (partIndex <= 3) {
        #if defined(jpn)
        nameBuffer = gameState + 0x621e + partIndex * 0x20;
#else
        nameBuffer = gameState + 0x649e;
#endif
    }
    return nameBuffer;
}
