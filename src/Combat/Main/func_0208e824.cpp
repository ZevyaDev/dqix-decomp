#include <globaldefs.h>
#include "std_library_functions.h"

extern char data_020f12b8;

// USA: HasFieldItemSpots_0208e824
extern "C" ARM int HasFieldItemSpots_0208e824(void* itemSpots, char* mapShortName) {
    if (mapShortName[0] == 'F') {
        if (strlen(mapShortName) <= 3) return 1;
    }
    if (memcmp(mapShortName, &data_020f12b8, 6) == 0) return 1;
    return 0;
}
