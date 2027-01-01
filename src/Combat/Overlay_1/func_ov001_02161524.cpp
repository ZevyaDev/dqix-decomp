#include <globaldefs.h>
#include "World/Object3D.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);

struct Struct_ov001_02161524 { int flags_0_; unsigned char unknown_4_[0x18 - 4]; void* pModelObject_18_; };
struct Struct_ov001_02161524_2 { int objectType_0_; unsigned char unknown_4_[0xc - 4]; struct Struct_ov001_02161524* pObject_c_; };
struct Struct_ov001_02165880_45 { char unknown_0_[4]; struct Struct_ov001_02161524_2* pEventObjectSlots_4_; };
extern struct Struct_ov001_02165880_45 data_ov001_02165880;

// USA: func_ov001_02161524
extern "C" ARM int func_ov001_02161524(void* arg0) {
    int var0 = GetScriptValueAsInt_ov017_021d60f4(arg0);
    int var1 = GetScriptValueAsInt_ov017_021d60f4((char*)arg0 + 0x8);
    switch (data_ov001_02165880.pEventObjectSlots_4_[var0].objectType_0_) {
        case 0:
        case 1:
        case 4:
        case 5: {
            struct Struct_ov001_02161524* var2 = data_ov001_02165880.pEventObjectSlots_4_[var0].pObject_c_;
            if (var2 == 0) return 0;
            if (var1 != 0) {
                ((Object3D*)((unsigned char*)var2))->DisableFlag(0x10);
            } else {
                ((Object3D*)((unsigned char*)var2))->EnableFlag(0x10);
            }
            break;
        }
        case 6: {
            struct Struct_ov001_02161524* var3 = data_ov001_02165880.pEventObjectSlots_4_[var0].pObject_c_;
            if (var3 == 0 || var3->pModelObject_18_ == 0) return 0;
            void* var4 = var3->pModelObject_18_;
            if (var1 != 0) {
                ((Object3D*)((unsigned char*)var4))->DisableFlag(0x10);
                data_ov001_02165880.pEventObjectSlots_4_[var0].pObject_c_->flags_0_ &= ~0x40;
            } else {
                ((Object3D*)((unsigned char*)var4))->EnableFlag(0x10);
                data_ov001_02165880.pEventObjectSlots_4_[var0].pObject_c_->flags_0_ |= 0x40;
            }
            break;
        }
        case 2: {
            struct Struct_ov001_02161524* var5 = data_ov001_02165880.pEventObjectSlots_4_[var0].pObject_c_;
            if (var5 == 0) return 0;
            if (var1 != 0) {
                var5->flags_0_ &= ~0x40;
            } else {
                var5->flags_0_ |= 0x40;
            }
            break;
        }
        default:
            break;
    }
    return 1;
}
