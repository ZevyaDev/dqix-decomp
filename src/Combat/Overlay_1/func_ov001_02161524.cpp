#include <globaldefs.h>
#include "World/Object3D.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);

struct Struct_ov001_02161524 { int flags_0_; unsigned char unknown_4_[0x18 - 4]; void* pModelObject_18_; };
struct Struct_ov001_02161524_2 { int objectType_0_; unsigned char unknown_4_[0xc - 4]; struct Struct_ov001_02161524* pObject_c_; };
struct Struct_ov001_02165880_45 { char unknown_0_[4]; struct Struct_ov001_02161524_2* pEventObjectSlots_4_; };
extern struct Struct_ov001_02165880_45 data_ov001_02165880;

// USA: RunSetObjectShadowVisibleScriptCommand_ov001_02161524
extern "C" ARM int RunSetObjectShadowVisibleScriptCommand_ov001_02161524(void* args) {
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    int isShadowVisible = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x8);
    switch (data_ov001_02165880.pEventObjectSlots_4_[actorIndex].objectType_0_) {
        case 0:
        case 1:
        case 4:
        case 5: {
            struct Struct_ov001_02161524* object = data_ov001_02165880.pEventObjectSlots_4_[actorIndex].pObject_c_;
            if (object == 0) return 0;
            if (isShadowVisible != 0) {
                ((Object3D*)((unsigned char*)object))->DisableFlag(0x10);
            } else {
                ((Object3D*)((unsigned char*)object))->EnableFlag(0x10);
            }
            break;
        }
        case 6: {
            struct Struct_ov001_02161524* npc = data_ov001_02165880.pEventObjectSlots_4_[actorIndex].pObject_c_;
            if (npc == 0 || npc->pModelObject_18_ == 0) return 0;
            void* modelObject = npc->pModelObject_18_;
            if (isShadowVisible != 0) {
                ((Object3D*)((unsigned char*)modelObject))->DisableFlag(0x10);
                data_ov001_02165880.pEventObjectSlots_4_[actorIndex].pObject_c_->flags_0_ &= ~0x40;
            } else {
                ((Object3D*)((unsigned char*)modelObject))->EnableFlag(0x10);
                data_ov001_02165880.pEventObjectSlots_4_[actorIndex].pObject_c_->flags_0_ |= 0x40;
            }
            break;
        }
        case 2: {
            struct Struct_ov001_02161524* npc = data_ov001_02165880.pEventObjectSlots_4_[actorIndex].pObject_c_;
            if (npc == 0) return 0;
            if (isShadowVisible != 0) {
                npc->flags_0_ &= ~0x40;
            } else {
                npc->flags_0_ |= 0x40;
            }
            break;
        }
        default:
            break;
    }
    return 1;
}
