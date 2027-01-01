#include <globaldefs.h>
#include "World/Object3D.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
struct Struct_02040668;
extern "C" void ShowNPC_02040668(struct Struct_02040668* npc);
struct Struct_020406b0;
extern "C" void HideNPC_020406b0(struct Struct_020406b0* npc);

struct Struct_ov001_02161408 { int objectType_0_; int unknown_4_; int unknown_8_; void* pObject_c_; };
struct Struct_ov001_02165880_44 { char unknown_0_[4]; Struct_ov001_02161408* pEventObjectSlots_4_; };
extern struct Struct_ov001_02165880_44 data_ov001_02165880;

// USA: RunSetObjectVisibleScriptCommand_ov001_02161408
extern "C" ARM int RunSetObjectVisibleScriptCommand_ov001_02161408(void* args) {
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    int isVisible = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x8);
    switch (data_ov001_02165880.pEventObjectSlots_4_[actorIndex].objectType_0_) {
        case 0:
        case 1:
        case 4:
        case 5: {
            void* object = data_ov001_02165880.pEventObjectSlots_4_[actorIndex].pObject_c_;
            if (object == 0) return 0;
            if (isVisible != 0) {
                ((Object3D*)((unsigned char*)object))->DisableFlag(1);
            } else {
                ((Object3D*)((unsigned char*)object))->EnableFlag(1);
            }
            break;
        }
        case 6: {
            void* npc = data_ov001_02165880.pEventObjectSlots_4_[actorIndex].pObject_c_;
            if (npc == 0 || *(void**)((char*)npc + 0x18) == 0) return 0;
            void* modelObject = *(void**)((char*)npc + 0x18);
            if (isVisible != 0) {
                ((Object3D*)((unsigned char*)modelObject))->DisableFlag(1);
                ShowNPC_02040668((struct Struct_02040668*)data_ov001_02165880.pEventObjectSlots_4_[actorIndex].pObject_c_);
            } else {
                ((Object3D*)((unsigned char*)modelObject))->EnableFlag(1);
                HideNPC_020406b0((struct Struct_020406b0*)data_ov001_02165880.pEventObjectSlots_4_[actorIndex].pObject_c_);
            }
            break;
        }
        case 2: {
            void* npc = data_ov001_02165880.pEventObjectSlots_4_[actorIndex].pObject_c_;
            if (npc == 0) return 0;
            if (isVisible != 0) {
                ShowNPC_02040668((struct Struct_02040668*)npc);
            } else {
                HideNPC_020406b0((struct Struct_020406b0*)npc);
            }
            break;
        }
        default:
            break;
    }
    return 1;
}
