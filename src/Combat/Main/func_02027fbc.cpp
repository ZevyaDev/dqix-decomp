#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;
struct Struct_0201a300_7;

extern "C" void AllocateNodeGraphLinks_02028754(struct Struct_0201a300_7* graph, SafeAllocator* allocator, int linkCount);

struct NodeGraphScriptContext_020fdd30_2 {
    struct Struct_0201a300_7* pGraph_0_;
    SafeAllocator* pAllocator_4_;
};
extern struct NodeGraphScriptContext_020fdd30_2 gNodeGraphScriptContext_020fdd30;

// USA: RunAllocateNodeGraphLinksCommand_02027fbc
extern "C" ARM int RunAllocateNodeGraphLinksCommand_02027fbc(struct Struct_0201c1c8* params) {
    int linkCount = ((Script::Parameter*)params)->ToInt();
    AllocateNodeGraphLinks_02028754(gNodeGraphScriptContext_020fdd30.pGraph_0_, gNodeGraphScriptContext_020fdd30.pAllocator_4_, linkCount);
    return 1;
}
