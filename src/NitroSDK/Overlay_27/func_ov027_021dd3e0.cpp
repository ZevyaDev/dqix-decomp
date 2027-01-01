#include <globaldefs.h>

struct Struct_ov027_021dd3e0 { unsigned int unknown_0_; unsigned int isQueued_4_0_ : 1; };

// USA: IsMultibootWorkerJobQueued_ov027_021dd3e0
extern "C" ARM bool IsMultibootWorkerJobQueued_ov027_021dd3e0(Struct_ov027_021dd3e0* job) {
    return job->isQueued_4_0_;
}
