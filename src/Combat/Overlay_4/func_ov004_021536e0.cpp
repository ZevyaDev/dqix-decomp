#include <globaldefs.h>

struct Struct_ov004_021536e0 { int unknown_0_, unknown_4_, unknown_8_; };

class Struct_ov004_021536e0_2 {
public:
    virtual void inline_ov004_021536e0(); virtual void inline_ov004_021536e0_2(); virtual void inline_ov004_021536e0_3(); virtual void inline_ov004_021536e0_4();
    virtual void inline_ov004_021536e0_5(); virtual void inline_ov004_021536e0_6(); virtual void inline_ov004_021536e0_7();
    virtual void inline_ov004_021536e0_8(const Struct_ov004_021536e0& arg0);
    virtual Struct_ov004_021536e0 inline_ov004_021536e0_9();
};

extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" Struct_ov004_021536e0_2* FindMenuObjectById_ov023_021f6880(void* objectList, int id);
extern "C" int GetMenuTextLabelStringId_ov023_021f6378(void* menu, int id);
extern "C" void* FindMenuObjectString_ov023_021f63ac(void* menu, int objectId, int stringId);

// USA: func_ov004_021536e0
extern "C" ARM void func_ov004_021536e0(void* arg0, int arg1, int arg2) {
    Struct_ov004_021536e0_2* var0 = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(arg0), arg1);
    if (!var0) return;
    char* var1 = (char*)FindMenuObjectString_ov023_021f63ac(arg0, 4, GetMenuTextLabelStringId_ov023_021f6378(arg0, arg2));
    if (var1 != 0 && *var1 != 0) return;
    Struct_ov004_021536e0_2* var2 = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(arg0), arg2);
    if (!var2) return;
    const Struct_ov004_021536e0& var3 = var2->inline_ov004_021536e0_9();
    var0->inline_ov004_021536e0_8(var3);
}
