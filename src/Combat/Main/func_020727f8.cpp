#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Resource/Script.h"
#include "Filesystem/FileIO.h"

struct Struct_0201f040;

struct Struct_0201f040_2;
struct Struct_02013fb4;

struct Struct_0201f040_3;

void* LoadFileIntoMemory(const char*, void*, unsigned int*);

extern int data_020f0cc8;

struct Struct_02108db0_3 {
    unsigned char skippedStringCount_0_;
    char unknown_1_;
    unsigned short idFilterCount_2_;
    void* pDestination_4_;
    void* pIdFilter_8_;
    int pAllocator_c_;
    void* pStringList_10_;
};
extern struct Struct_02108db0_3 data_02108db0;

// USA: func_020727f8
extern "C" ARM void func_020727f8(void* arg0, const char* arg1, int arg2, void* arg3, unsigned char arg4) {
    unsigned int var0;
    char var1[0x430];

    BackgroundLoader::AddLockGlobal();

    struct Struct_02013fb4* var2 = (struct Struct_02013fb4*)LoadFileIntoMemory(arg1, g_fileScratchSpace, &var0);
    if (var2 != 0) {
        data_02108db0.pStringList_10_ = arg0;
        data_02108db0.pAllocator_c_ = 0;
        data_02108db0.pIdFilter_8_ = &arg2;
        data_02108db0.idFilterCount_2_ = 1;
        data_02108db0.pDestination_4_ = arg3;
        data_02108db0.skippedStringCount_0_ = arg4;

        ((Script*)((struct Struct_0201f040*)var1))->Initialize();
        ((Script*)var1)->SetOpcodeLookup((Script::OpcodeLookupEntry*)&data_020f0cc8);
        ((Script*)((struct Struct_0201f040_2*)var1))->Load(var2, var0);
        ((Script*)((struct Struct_0201f040_3*)var1))->Execute();
    }
    BackgroundLoader::RemoveLockGlobal();
}
