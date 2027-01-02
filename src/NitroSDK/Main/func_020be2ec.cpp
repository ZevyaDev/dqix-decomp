#include <globaldefs.h>

#include "NitroSDK/Memory.h"

extern "C" int GetLoadedSoundFile_020bd8ac(unsigned int fileId);
extern "C" void SetLoadedSoundFile_020bd8d4(unsigned int fileId, int loadedAddress);
extern "C" int ReadSoundArchiveFile_020bd7c4(unsigned int fileId, void* buffer, int size, int offset);
extern "C" void* GetCurrentSoundArchive_020bd444(void);
void CleanCacheRange(const void* addr, unsigned int size);

struct Struct_020bbf84_2;
typedef void (*Type_020bbf84)(void* mem, unsigned int size, unsigned int data1, unsigned int data2);
extern "C" void* AllocateSoundHeapMemory_020bda58(struct Struct_020bbf84_2* heap, unsigned int size, Type_020bbf84 callback, int firstCallbackArgument, int secondCallbackArgument);
extern "C" void ForgetSoundFileEntryTable_020be4d4(int fileData, int size, int archive, int fileId);

struct Struct_02110374 {
    char unknown_0_[0x38];
    unsigned int entryCount_38_;
};
extern struct Struct_02110374 gSoundFileHeader_02110374;

// USA: LoadSoundFileEntryTable_020be2ec
extern "C" ARM void* LoadSoundFileEntryTable_020be2ec(unsigned int fileId, struct Struct_020bbf84_2* heap, int isLoadedAddressStored) {
    unsigned int entryTablesSize;
    void* fileData = (void*)GetLoadedSoundFile_020bd8ac(fileId);
    if (fileData != NULL) {
        goto done;
    }
    if (ReadSoundArchiveFile_020bd7c4(fileId, &gSoundFileHeader_02110374, 0x3c, 0) != 0x3c) {
        return NULL;
    }
#if defined(jpn)
    struct Struct_02110374* fileHeader = (struct Struct_02110374*)0x02110014;
#else
    struct Struct_02110374* fileHeader = (struct Struct_02110374*)0x02110374;
#endif
    unsigned int entryCount = fileHeader->entryCount_38_;
    unsigned int entryTableSize = entryCount * 4;
    entryTablesSize = entryTableSize * 2;
    if (heap == NULL) {
        return NULL;
    }
    void* archive = isLoadedAddressStored ? GetCurrentSoundArchive_020bd444() : NULL;
    fileData = AllocateSoundHeapMemory_020bda58(heap, entryTablesSize + 0x5c, (Type_020bbf84)&ForgetSoundFileEntryTable_020be4d4, (int)archive, fileId);
    if (fileData == NULL) {
        return NULL;
    }
    int readSize = ReadSoundArchiveFile_020bd7c4(fileId, fileData, entryTableSize + 0x3c, 0);
    if (readSize != (int)entryTableSize + 0x3c) {
        return NULL;
    }
    unsigned int fileEntryCount = *(unsigned int*)((char*)fileData + 0x38);
    VectorizedInvertedMemcpy((char*)fileData + 0x3c, (char*)fileData + 0x3c + fileEntryCount * 4, entryTableSize);
    VectorizedMemset((char*)fileData + 0x3c, 0, entryTableSize);
    CleanCacheRange(fileData, entryTablesSize + 0x3c);
    if (isLoadedAddressStored) {
        SetLoadedSoundFile_020bd8d4(fileId, (int)fileData);
    }
done:
    return fileData;
}
