#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);

struct Struct_ov001_02165880_11 { void* unknown_0_; char* pEventObjectSlots_4_; };
extern Struct_ov001_02165880_11 data_ov001_02165880;

struct Struct_02040668;
struct Struct_020406b0;
extern "C" void ShowNPC_02040668(struct Struct_02040668*);
extern "C" void HideNPC_020406b0(struct Struct_020406b0*);

struct Struct_ov001_0215c730 { int objectType_0_; char unknown_4_[8]; void* pObject_c_; };

// USA: func_ov001_0215c730
extern "C" ARM int func_ov001_0215c730(void* arg0) {
    int var0 = GetScriptValueAsInt_ov017_021d60f4(arg0);
    int var1 = GetScriptValueAsInt_ov017_021d60f4((char*)arg0 + 0x8);
    Struct_ov001_0215c730* var2 = (Struct_ov001_0215c730*)data_ov001_02165880.pEventObjectSlots_4_;
    if (var2[var0].objectType_0_ != 2) return 1;
    if (var1 != 0) {
        ShowNPC_02040668((struct Struct_02040668*)var2[var0].pObject_c_);
    } else {
        HideNPC_020406b0((struct Struct_020406b0*)var2[var0].pObject_c_);
    }
    return 1;
}
