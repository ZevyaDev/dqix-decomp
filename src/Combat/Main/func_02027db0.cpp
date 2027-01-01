#include <globaldefs.h>
#include "Resource/Script.h"
#include "World/GrottoTileGraph.h"

struct Struct_0201c1c8;

struct NodeGraph_0201a300_11;
extern "C" Struct_0201a300_3* FindNodeGraphNode_020283c0(struct NodeGraph_0201a300_11* graph, int nodeId);

struct Struct_0201a300_12;
extern "C" void AddNodeGraphLink_020281d8(struct Struct_0201a300_12* graph, struct Struct_0201a300* link);

extern void* gNodeGraphScriptContext_020fdd30;

// USA: RunAddNodeGraphLinkCommand_02027db0
extern "C" ARM int RunAddNodeGraphLinkCommand_02027db0(void* params) {
    struct Struct_0201a300 link;
    int firstNodeId, secondNodeId;
    link.pSecondNode_4_ = 0;
    link.pFirstNode_0_ = 0;
    firstNodeId = ((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt();
    secondNodeId = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 8)))->ToInt();
    if (firstNodeId == secondNodeId) return 0;
    link.pFirstNode_0_ = FindNodeGraphNode_020283c0((struct NodeGraph_0201a300_11*)gNodeGraphScriptContext_020fdd30, firstNodeId);
    link.pSecondNode_4_ = FindNodeGraphNode_020283c0((struct NodeGraph_0201a300_11*)gNodeGraphScriptContext_020fdd30, secondNodeId);
    if (link.pFirstNode_0_ == 0 || link.pSecondNode_4_ == 0) return 0;
    AddNodeGraphLink_020281d8((struct Struct_0201a300_12*)gNodeGraphScriptContext_020fdd30, &link);
    return 1;
}
