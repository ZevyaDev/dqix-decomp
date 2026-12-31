#include <globaldefs.h>

// USA: FindBACTEntryById_ov000_02169a58
extern "C" ARM void* FindBACTEntryById_ov000_02169a58(char* bactEntry, int entryId) {
    while (bactEntry != 0) {
        int i = 0;
        while (i < *(unsigned short*)(bactEntry + 4)) {
            if (entryId == (*(unsigned short**)(bactEntry + 0))[i]) {
                return bactEntry;
            }
            i++;
        }
        bactEntry = *(char**)(bactEntry + 0xc);
    }
    return 0;
}
