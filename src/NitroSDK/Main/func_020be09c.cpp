#include <globaldefs.h>

extern "C" int GetSoundFileSize_020bd79c(unsigned int fileId);
extern "C" int ReadSoundArchiveFile_020bd7c4(unsigned int fileId, void* buffer, int size, int offset);
struct Struct_020bbf84_2;
typedef void (*Type_020bbf84)(void* mem, unsigned int size, unsigned int data1, unsigned int data2);
extern "C" void* AllocateSoundHeapMemory_020bda58(struct Struct_020bbf84_2* heap, unsigned int size, Type_020bbf84 callback, int firstCallbackArgument, int secondCallbackArgument);
void CleanCacheRange(const void* addr, unsigned int size);

// USA: LoadSoundFileIntoHeap_020be09c
extern "C" ARM void* LoadSoundFileIntoHeap_020be09c(unsigned int fileId, Type_020bbf84 callback, int firstCallbackArgument, int secondCallbackArgument, struct Struct_020bbf84_2* heap) {
    unsigned int fileSize = GetSoundFileSize_020bd79c(fileId);
    if (!fileSize) {
        return 0;
    }
    if (!heap) {
        return 0;
    }
    void* buffer = AllocateSoundHeapMemory_020bda58(heap, fileSize + 0x20, callback, firstCallbackArgument, secondCallbackArgument);
    if (!buffer) {
        return 0;
    }
    if (ReadSoundArchiveFile_020bd7c4(fileId, buffer, fileSize, 0) != (int)fileSize) {
        return 0;
    }
    CleanCacheRange(buffer, fileSize);
    return buffer;
}
