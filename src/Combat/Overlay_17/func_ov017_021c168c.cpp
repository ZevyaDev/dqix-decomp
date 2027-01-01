#include <globaldefs.h>

extern "C" void FreeAbbeyTaskMemory_ov017_021c1394(void* task);
extern "C" void SetPartyStatusAppearanceFlags_ov017_021c1264(int arg0);

// USA: EndAbbeyTask_ov017_021c168c
extern "C" ARM void EndAbbeyTask_ov017_021c168c(void* task) {
    FreeAbbeyTaskMemory_ov017_021c1394(task);
    *((unsigned char*)task + 1) = 1;
    SetPartyStatusAppearanceFlags_ov017_021c1264(1);
}
