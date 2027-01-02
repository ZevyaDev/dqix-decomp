#include <globaldefs.h>
#include "NitroSDK/Filesystem/NitroVM.h"

struct Struct_020bbf84_2;

int NitroVM_ReadSync(NitroVM* vm, void* dst, int capacity);
int NitroVM_Seek(NitroVM* vm, int position, int whence);
typedef void (*Type_020bbf84)(void* mem, unsigned int size, unsigned int data1, unsigned int data2);
extern "C" void* AllocateSoundHeapMemory_020bda58(Struct_020bbf84_2* heap, unsigned int size, Type_020bbf84 callback, int firstCallbackArgument, int secondCallbackArgument);
extern "C" void func_020bd8f0(void*, void*, void*);
extern "C" void func_020bd8fc(void*, void*, void*);
extern "C" void func_020bd908(void*, void*, void*);

struct Struct_020bd190 {
    char unknown_0_[0x10];
    unsigned long unknown_10_;
    unsigned long unknown_14_;
    unsigned long recordListsOffset_18_;
    unsigned long recordListsSize_1c_;
    unsigned long fileTableOffset_20_;
    unsigned long fileTableSize_24_;
    unsigned long unknown_28_;
    unsigned long unknown_2c_;
};

struct Struct_020bd190_2 {
    Struct_020bd190 header_0_;
    int unknown_30_;
    NitroVM machine_34_;
    char unknown_7c_[8];
    void* pFileTable_84_;
    void* unknown_88_;
    void* pRecordLists_8c_;
    long unknown_90_;
};

// USA: LoadSoundArchiveTables_020bd190
extern "C" ARM int LoadSoundArchiveTables_020bd190(Struct_020bd190_2* archive, Struct_020bbf84_2* heap, int arg2) {
    int seekResult;
    long bytesRead;

    seekResult = NitroVM_Seek(&archive->machine_34_, 0, 0);
    if (!seekResult)
        return 0;

    bytesRead = NitroVM_ReadSync(&archive->machine_34_, &archive->header_0_, sizeof(archive->header_0_));
    if (bytesRead != sizeof(archive->header_0_))
        return 0;

    if (heap != NULL) {
        archive->pRecordLists_8c_ = AllocateSoundHeapMemory_020bda58(heap, archive->header_0_.recordListsSize_1c_, (Type_020bbf84)func_020bd8f0, (int)archive, 0);
        if (archive->pRecordLists_8c_ == NULL)
            return 0;

        seekResult = NitroVM_Seek(&archive->machine_34_, (long)archive->header_0_.recordListsOffset_18_, 0);
        if (!seekResult)
            return 0;

        bytesRead = NitroVM_ReadSync(&archive->machine_34_, archive->pRecordLists_8c_, (long)archive->header_0_.recordListsSize_1c_);
        if (bytesRead != archive->header_0_.recordListsSize_1c_)
            return 0;

        archive->pFileTable_84_ = AllocateSoundHeapMemory_020bda58(heap, archive->header_0_.fileTableSize_24_, (Type_020bbf84)func_020bd8fc, (int)archive, 0);
        if (archive->pFileTable_84_ == NULL)
            return 0;

        seekResult = NitroVM_Seek(&archive->machine_34_, (long)archive->header_0_.fileTableOffset_20_, 0);
        if (!seekResult)
            return 0;

        bytesRead = NitroVM_ReadSync(&archive->machine_34_, archive->pFileTable_84_, (long)archive->header_0_.fileTableSize_24_);
        if (bytesRead != archive->header_0_.fileTableSize_24_)
            return 0;

        if (arg2 && archive->header_0_.unknown_14_ > 0) {
            archive->unknown_88_ = AllocateSoundHeapMemory_020bda58(heap, archive->header_0_.unknown_14_, (Type_020bbf84)func_020bd908,
                                                       (int)archive, 0);
            if (archive->unknown_88_ == NULL)
                return 0;

            seekResult = NitroVM_Seek(&archive->machine_34_, (long)archive->header_0_.unknown_10_, 0);
            if (!seekResult)
                return 0;

            bytesRead = NitroVM_ReadSync(&archive->machine_34_, archive->unknown_88_, (long)archive->header_0_.unknown_14_);
            if (bytesRead != archive->header_0_.unknown_14_)
                return 0;
        }
    }
    return 1;
}
