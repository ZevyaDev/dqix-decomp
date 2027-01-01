#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;
struct Struct_0201a300_6;

extern "C" void AllocateNodeGraphNodes_020286fc(struct Struct_0201a300_6* graph, SafeAllocator* allocator, int nodeCount);

struct NodeGraphScriptContext_020fdd30 {
    struct Struct_0201a300_6* pGraph_0_;
    SafeAllocator* pAllocator_4_;
};
extern struct NodeGraphScriptContext_020fdd30 gNodeGraphScriptContext_020fdd30;

// USA: RunAllocateNodeGraphNodesCommand_02027f90
extern "C" ARM int RunAllocateNodeGraphNodesCommand_02027f90(struct Struct_0201c1c8* params) {
    AllocateNodeGraphNodes_020286fc(gNodeGraphScriptContext_020fdd30.pGraph_0_, gNodeGraphScriptContext_020fdd30.pAllocator_4_, ((Script::Parameter*)params)->ToInt());
    return 1;
}
