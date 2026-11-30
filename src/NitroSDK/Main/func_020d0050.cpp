#include <globaldefs.h>

extern "C" int func_020d0840(void);
extern "C" int func_020d0834(void);
void UnlockCardReadManager(unsigned short, int);
typedef void (*Type_020d0050)(int, int);

// USA: UnlockSaveMemoryAccess_020d0050
extern "C" ARM void UnlockSaveMemoryAccess_020d0050(int lockOwnerID) {
    if (!func_020d0840()) {
        func_020d0834();
    }
    ((Type_020d0050)&UnlockCardReadManager)(lockOwnerID, 2);
}
