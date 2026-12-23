#include <globaldefs.h>

struct OAMEntry_ov031_0223da58;
struct WaitIndicator_ov031_02222bdc {
    void* pTask_0_;
    OAMEntry_ov031_0223da58* pOAMEntry_4_;
};
extern "C" WaitIndicator_ov031_02222bdc* gWaitIndicator_ov031_02250ba4;
namespace DuplicatePool {
    extern "C" WaitIndicator_ov031_02222bdc* gWaitIndicator_ov031_02250ba4;
}
extern "C" int RemoveTask_ov031_0223e2e0(int, void*);
extern "C" int FreeOAMEntry_ov031_0223da58(OAMEntry_ov031_0223da58*);
extern "C" unsigned int FreeAndClearPointer_ov031_0223cf70(void**);

// USA: RemoveWaitIndicator_ov031_02222bdc
extern "C" ARM void RemoveWaitIndicator_ov031_02222bdc(void) {
    RemoveTask_ov031_0223e2e0(1, gWaitIndicator_ov031_02250ba4->pTask_0_);
    FreeOAMEntry_ov031_0223da58(gWaitIndicator_ov031_02250ba4->pOAMEntry_4_);
    FreeAndClearPointer_ov031_0223cf70((void**)&DuplicatePool::gWaitIndicator_ov031_02250ba4);
}
