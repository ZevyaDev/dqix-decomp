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
extern "C" void ForgetSoundFileEntry_020be4f4(int entryAddress, int size, void* fileData, int entryIndex);

// USA: LoadSoundFileEntry_020be53c
extern "C" ARM int LoadSoundFileEntry_020be53c(void* fileData, int entryIndex, int fileId, struct Struct_020bbf84_2* heap) {
    int size;
    if ((int)GetSoundFileEntryAddress_020d2eec(fileData, entryIndex) != 0) return 1;
    int entryCount = GetSoundFileEntryCount_020d2eb0((struct Struct_020be53c*)fileData);
    int offsetWordIndex = *(int*)((char*)fileData + 0x38) + entryIndex;
    int* offsetWords = (int*)fileData + offsetWordIndex;
    int endOffset;
    int offset = offsetWords[15];
    if ((unsigned int)entryIndex < (unsigned int)(entryCount - 1)) endOffset = offsetWords[16];
    else endOffset = ((int*)fileData)[2];
    size = endOffset - offset;
    if (heap == 0) return 0;
    void* buffer = AllocateSoundHeapMemory_020bda58(heap, size + 0x20, (Type_020bbf84)&ForgetSoundFileEntry_020be4f4, (int)fileData, entryIndex);
    if (buffer == 0) return 0;
    int readSize = ReadSoundArchiveFile_020bd7c4(fileId, buffer, size, offset);
    if (size != readSize) return 0;
    CleanCacheRange(buffer, size);
    SetSoundFileEntryAddress_020d2eb8((struct Struct_020be4f4*)fileData, entryIndex, (int)buffer);
    return 1;
}
