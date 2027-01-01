#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

struct Struct_ov028_021d97d8 { short rowNumber_0_; short height_2_; int textStyle_4_; int pText_8_; };
struct Struct_ov028_021d97d8_2;
extern "C" void func_ov028_021d999c(Struct_ov028_021d97d8_2* arg0, Struct_ov028_021d97d8* arg1);

extern "C" void InitStaffRollLine_ov028_021d987c(void*);
struct Struct_0201c1c8;
struct Struct_0201c3a4;
extern "C" int func_020d2ff0(const char* string);

struct Struct_ov028_021d9bc4_2 {
    void* pStaffRollPlayer_0_;
    SafeAllocator* pAllocator_4_;
};
extern Struct_ov028_021d9bc4_2 gStaffRollScriptContext_ov028_021d9bc4;

// USA: func_ov028_021d97d8
extern "C" ARM int func_ov028_021d97d8(void* arg0) {
    Struct_ov028_021d97d8 var0;
    InitStaffRollLine_ov028_021d987c(&var0);
    var0.rowNumber_0_ = (short)((Script::Parameter*)((struct Struct_0201c1c8*)arg0))->ToInt();
    var0.textStyle_4_ = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)arg0 + 8)))->ToInt();
    var0.height_2_ = (short)((Script::Parameter*)((struct Struct_0201c1c8*)((char*)arg0 + 0x10)))->ToInt();
    const char* var1 = (const char*)(void*)((Script::Parameter*)((struct Struct_0201c3a4*)((char*)arg0 + 0x18)))->ToString();
    if (var1 != 0) {
        int var2 = func_020d2ff0(var1);
        char* var3 = (char*)gStaffRollScriptContext_ov028_021d9bc4.pAllocator_4_->Allocate(var2 + 1);
        if (var3 != 0) {
            memset(var3, 0, var2);
            sprintf(var3, var1);
            var0.pText_8_ = (int)var3;
        }
    }
    func_ov028_021d999c((Struct_ov028_021d97d8_2*)gStaffRollScriptContext_ov028_021d9bc4.pStaffRollPlayer_0_, &var0);
    return 1;
}
