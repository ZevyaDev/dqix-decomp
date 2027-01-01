#include <globaldefs.h>
#include "Resource/Script.h"
#include "World/GrottoTileGraph.h"

struct Struct_0201c1c8 { int type_0_; int unknown_4_; };

struct Struct_0201d530 { int unknown_0_; union { int unknown_0_; float unknown1_0_; } unknown_4_; };

struct Struct_02027d94;
extern "C" void ResetNodeGraphNode_02027d94(struct Struct_02027d94* node);

struct Struct_0201a300_10;
extern "C" void AddNodeGraphNode_02028170(struct Struct_0201a300_10* graph, struct Struct_0201a300_3* node);

struct Struct_02027ce4 {
    struct Struct_0201c1c8 id_0_;
    struct Struct_0201c1c8 areaMask_8_;
    struct Struct_0201d530 positionX_10_;
    struct Struct_0201d530 positionY_18_;
    struct Struct_0201d530 positionZ_20_;
};

extern struct Struct_0201a300_10* gNodeGraphScriptContext_020fdd30;

// USA: RunAddNodeGraphNodeCommand_02027ce4
extern "C" ARM int RunAddNodeGraphNodeCommand_02027ce4(struct Struct_02027ce4* params) {
    struct Struct_0201a300_3 node;
    ResetNodeGraphNode_02027d94((struct Struct_02027d94*)&node);
    node.id_0_ = (unsigned char)((Script::Parameter*)&params->id_0_)->ToInt();
    node.areaMask_1_ = (unsigned char)((Script::Parameter*)&params->areaMask_8_)->ToInt();
    node.positionX_4_ = (short)((int)(4096.0f * ((Script::Parameter*)&params->positionX_10_)->ToFloat()) >> 12);
    node.positionY_6_ = (short)((int)(4096.0f * ((Script::Parameter*)&params->positionY_18_)->ToFloat()) >> 12);
    node.positionZ_8_ = (short)((int)(4096.0f * ((Script::Parameter*)&params->positionZ_20_)->ToFloat()) >> 12);
    AddNodeGraphNode_02028170(gNodeGraphScriptContext_020fdd30, &node);
    return 1;
}
