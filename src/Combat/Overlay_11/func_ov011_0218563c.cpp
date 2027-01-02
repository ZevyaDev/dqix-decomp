#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"

struct ScriptValue_ov011_02184c30 {
    int type_0_;
    union { int unknown_0_; float unknown1_0_; } value_4_;
};

struct Struct_ov011_0218563c_2 {
    ScriptValue_ov011_02184c30 id_0_;
    ScriptValue_ov011_02184c30 heapId_8_;
    int fileNameType_10_;
    int pFileName_14_;
    ScriptValue_ov011_02184c30 genderMode_18_;
};

extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);
extern "C" ARM void* GetCurrentMenu_ov017_021b2164(void);
extern "C" ARM void* func_ov011_021845f8(void* arg0, int arg1);
extern "C" ARM void* GetMenuObjectList_ov011_021849c8(void* menu);

struct Struct_ov011_0218563c_3;
extern "C" ARM int InitStringListMenuObject_ov023_021fa298(struct Struct_ov011_0218563c_3* object, int menu, int id, int heapId, int archiveFileName, int fileName, int genderMode);

struct MenuObjectList_ov004_0215c30c;
struct MenuObject_ov004_0215c30c_2;
extern "C" void AppendMenuObject_ov023_021f67ac(struct MenuObjectList_ov004_0215c30c* objectList, struct MenuObject_ov004_0215c30c_2* object);

#if defined(jpn)
extern "C" int InitStringListMenuObject_ov023_jpn_021f9724(void* object, int menu, int id, int heapId, int fileName, int genderMode);
extern int gStringListMenuObjectVtable_ov023_021fea34;
#else
extern int gInitialPartyCombatantIndices_ov024_021fea34;
#endif

struct Struct_ov011_0218563c {
    void* pVtable_0_;
#if defined(jpn)
    char unknown_4_[0x2c - 4];
#else
    char unknown1_4_[0x30 - 4];
#endif
};

// USA: func_ov011_0218563c
extern "C" ARM int func_ov011_0218563c(struct Struct_ov011_0218563c_2* arg0) {
    int var0 = func_ov011_02184c30(&arg0->id_0_);
    int var1 = func_ov011_02184c30(&arg0->heapId_8_);
    int var2;
    if (arg0->fileNameType_10_ == 2) var2 = arg0->pFileName_14_;
    else var2 = 0;
    if (var2 == 0) return 0;

    void* var3 = GetCurrentMenu_ov017_021b2164();
    void* var4 = func_ov011_021845f8(var3, var1);
    if (var4 == 0) return 0;

    int var5 = func_ov011_02184c30(&arg0->genderMode_18_);

    ((SafeAllocator*)((char*)var4 + 4))->GetSizeWithLargestBlockRemoved();
    void* var6 = ((SafeAllocator*)((char*)var4 + 4))->Allocate(sizeof(Struct_ov011_0218563c));
    if (var6 == 0) return 0;

    struct Struct_ov011_0218563c var7;
#if defined(jpn)
    var7.pVtable_0_ = &gStringListMenuObjectVtable_ov023_021fea34;
#else
    var7.pVtable_0_ = &gInitialPartyCombatantIndices_ov024_021fea34;
#endif
    memcpy(var6, &var7, sizeof(Struct_ov011_0218563c));

#if defined(jpn)
    if (InitStringListMenuObject_ov023_jpn_021f9724(var6, (int)var3, var0, var1, var2, var5) == 0) return 0;
#else
    if (InitStringListMenuObject_ov023_021fa298((struct Struct_ov011_0218563c_3*)var6, (int)var3, var0, var1, 0, var2, var5) == 0) return 0;
#endif

    AppendMenuObject_ov023_021f67ac((struct MenuObjectList_ov004_0215c30c*)GetMenuObjectList_ov011_021849c8(var3), (struct MenuObject_ov004_0215c30c_2*)var6);
    return 1;
}
