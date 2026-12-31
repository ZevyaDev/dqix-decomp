#include <globaldefs.h>

struct Struct_02094d5c { char unknown_0_[0x14]; };
struct Struct_02015ef4_3 { struct Struct_02094d5c* pContainers_0_; };

// USA: GetGrottoContainer_02094d5c
extern "C" ARM struct Struct_02094d5c* GetGrottoContainer_02094d5c(struct Struct_02015ef4_3* grottoContainers, int containerId) {
    return grottoContainers->pContainers_0_ + containerId;
}
