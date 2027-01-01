#include <globaldefs.h>

extern "C" int GetAccessPointConnection_ov031_0220d60c(void);

// USA: GetFirstFoundAccessPointEntry_ov031_0220edb4
extern "C" ARM int GetFirstFoundAccessPointEntry_ov031_0220edb4(void) {
    char* listFields = (char*)GetAccessPointConnection_ov031_0220d60c() + 0x2000;
    int* foundAccessPointList = *(int**)(listFields + 0x270);
    int noEntry = 0;
    if (foundAccessPointList != NULL) {
        unsigned int foundAccessPointListSize = *(unsigned int*)(listFields + 0x274);
        if (foundAccessPointListSize > 0xc) {
            return *(int*)((char*)foundAccessPointList + 4);
        }
    }
    return noEntry;
}
