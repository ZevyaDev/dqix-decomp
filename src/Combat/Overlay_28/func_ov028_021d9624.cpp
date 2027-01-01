#include <globaldefs.h>

extern "C" ARM int func_ov028_021d9624(void* arg0);

extern unsigned int gStaffRollPlayer_ov028_021d9b14;

// USA: UpdateStaffRollWhileLoading_ov028_021d9734
extern "C" ARM int UpdateStaffRollWhileLoading_ov028_021d9734() {
    return func_ov028_021d9624(&gStaffRollPlayer_ov028_021d9b14);
}
