#include <globaldefs.h>

extern "C" void EndEventTask_ov017_021bb27c(void*);
extern "C" void DestroyEventTaskAllocators_ov017_021bb108(void*);

// USA: EndQueuedEventTask_ov017_021bb8d8
extern "C" ARM void EndQueuedEventTask_ov017_021bb8d8(void* eventTask) {
    EndEventTask_ov017_021bb27c(eventTask);
    DestroyEventTaskAllocators_ov017_021bb108(eventTask);
}
