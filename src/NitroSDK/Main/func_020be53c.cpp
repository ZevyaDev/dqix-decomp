#include <globaldefs.h>

struct Struct_020be53c;
extern "C" int GetSoundFileEntryCount_020d2eb0(struct Struct_020be53c* soundFile);
extern "C" void* GetSoundFileEntryAddress_020d2eec(void* fileData, int entryIndex);
struct Struct_020bbf84_2;
typedef void (*Type_020bbf84)(void* mem, unsigned int size, unsigned int data1, unsigned int data2);
extern "C" void* AllocateSoundHeapMemory_020bda58(struct Struct_020bbf84_2* heap, unsigned int size, Type_020bbf84 callback, int firstCallbackArgument, int secondCallbackArgument);
extern "C" int ReadSoundArchiveFile_020bd7c4(int fileId, void* buffer, int size, int offset);
void CleanCacheRange(const void* addr, unsigned int size);
struct Struct_020be4f4;
extern "C" void SetSoundFileEntryAddress_020d2eb8(struct Struct_020be4f4* fileData, int entryIndex, int entryAddress);
extern "C" void func_020be4f4(int arg0, int arg1, void* arg2, int arg3);

// USA: func_020be53c
extern "C" ARM int func_020be53c(void* arg0, int arg1, int arg2, struct Struct_020bbf84_2* arg3) {
    int var0;
    if ((int)GetSoundFileEntryAddress_020d2eec(arg0, arg1) != 0) return 1;
    int var1 = GetSoundFileEntryCount_020d2eb0((struct Struct_020be53c*)arg0);
    int var2 = *(int*)((char*)arg0 + 0x38) + arg1;
    int* var3 = (int*)arg0 + var2;
    int var4;
    int var5 = var3[15];
    if ((unsigned int)arg1 < (unsigned int)(var1 - 1)) var4 = var3[16];
    else var4 = ((int*)arg0)[2];
    var0 = var4 - var5;
    if (arg3 == 0) return 0;
    void* var6 = AllocateSoundHeapMemory_020bda58(arg3, var0 + 0x20, (Type_020bbf84)&func_020be4f4, (int)arg0, arg1);
    if (var6 == 0) return 0;
    int var7 = ReadSoundArchiveFile_020bd7c4(arg2, var6, var0, var5);
    if (var0 != var7) return 0;
    CleanCacheRange(var6, var0);
    SetSoundFileEntryAddress_020d2eb8((struct Struct_020be4f4*)arg0, arg1, (int)var6);
    return 1;
}
