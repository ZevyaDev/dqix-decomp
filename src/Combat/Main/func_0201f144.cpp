#include <globaldefs.h>

// USA: GetBMDJResourceRecord_0201f144
extern "C" ARM void* GetBMDJResourceRecord_0201f144(unsigned char* bmdjData, int recordIndex) {
    if (recordIndex < 0 || *(int*)(bmdjData + 8) <= recordIndex) {
        return NULL;
    }
    return *(unsigned char**)bmdjData + recordIndex * 0xc;
}
