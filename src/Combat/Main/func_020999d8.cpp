#include <globaldefs.h>

// USA: GetMapListEntryByIndex_020999d8
extern "C" ARM void* GetMapListEntryByIndex_020999d8(unsigned char* mapList, unsigned int index) {
    if (*(unsigned int*)(mapList + 4) <= index) {
        return NULL;
    }
    return *(unsigned char**)mapList + index * 0x10;
}
