#include <globaldefs.h>

extern "C" void ResetStaffRollLineList_ov028_021d98b8(void* lineList);

// USA: ResetStaffRollPlayerLineList_ov028_021d98d4
extern "C" ARM void ResetStaffRollPlayerLineList_ov028_021d98d4(void* staffRollPlayer) {
    ResetStaffRollLineList_ov028_021d98b8(staffRollPlayer);
}
