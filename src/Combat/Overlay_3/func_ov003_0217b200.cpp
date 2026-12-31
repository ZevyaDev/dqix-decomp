#include <globaldefs.h>

// USA: GetRepeatedKey_ov003_0217b200
extern "C" ARM unsigned short GetRepeatedKey_ov003_0217b200(void** keyRepeat) {
    void* repeatedKey = *keyRepeat;
    if (!repeatedKey) {
        return 0;
    }
    return *(unsigned short*)repeatedKey;
}
