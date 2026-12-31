#include <globaldefs.h>
#include "Resource/Script.h"
#include "World/GrottoTileGraph.h"

struct Struct_0201c1c8 { int unknown_0_; int unknown_4_; };

struct Struct_0201d530 { int unknown_0_; union { int unknown_0_; float unknown1_0_; } unknown_4_; };

struct Struct_02027d94;
extern "C" void ResetNodeGraphNode_02027d94(struct Struct_02027d94* node);

struct Struct_0201a300_10;
extern "C" void AddNodeGraphNode_02028170(struct Struct_0201a300_10* graph, struct Struct_0201a300_3* node);

struct Struct_02027ce4 {
    struct Struct_0201c1c8 unknown_0_;
    struct Struct_0201c1c8 areaMask_8_;
    struct Struct_0201d530 positionX_10_;
    struct Struct_0201d530 positionY_18_;
    struct Struct_0201d530 positionZ_20_;
};

extern struct Struct_0201a300_10* gNodeGraphScriptContext_020fdd30;

// USA: func_02027ce4
extern "C" ARM int func_02027ce4(struct Struct_02027ce4* arg0) {
    struct Struct_0201a300_3 var0;
    ResetNodeGraphNode_02027d94((struct Struct_02027d94*)&var0);
    var0.id_0_ = (unsigned char)((Script::Parameter*)&arg0->unknown_0_)->ToInt();
    var0.areaMask_1_ = (unsigned char)((Script::Parameter*)&arg0->areaMask_8_)->ToInt();
    var0.positionX_4_ = (short)((int)(4096.0f * ((Script::Parameter*)&arg0->positionX_10_)->ToFloat()) >> 12);
    var0.positionY_6_ = (short)((int)(4096.0f * ((Script::Parameter*)&arg0->positionY_18_)->ToFloat()) >> 12);
    var0.positionZ_8_ = (short)((int)(4096.0f * ((Script::Parameter*)&arg0->positionZ_20_)->ToFloat()) >> 12);
    AddNodeGraphNode_02028170(gNodeGraphScriptContext_020fdd30, &var0);
    return 1;
}
