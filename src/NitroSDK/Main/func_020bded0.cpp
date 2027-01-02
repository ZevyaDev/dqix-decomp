#include <globaldefs.h>

struct Struct_020bded0_2 {
    unsigned long fileId_0_;
    unsigned short recordIndices_4_[4];
};

struct Struct_020bded0 {
    unsigned long fileId_0_0_ : 24;
    unsigned long flags_3_0_ : 8;
};

extern "C" Struct_020bded0_2* func_020bd51c(int arg0);
extern "C" void* func_020be214(unsigned int arg0, int arg1, int arg2);
extern "C" void* GetLoadedSoundFile_020bd8ac(unsigned int fileId);
extern "C" Struct_020bded0* func_020bd580(int arg0);
extern "C" int func_020be010(int arg0, unsigned int arg1, int arg2, int arg3, int* arg4);
extern "C" int func_020be604(void* arg0, void* arg1, int arg2, int arg3, int arg4);
extern "C" void LinkSoundFile_020d2b34(void* fileData, int fileSlot, void* linkedFileData);

// USA: LoadSoundRecordWithLinkedFiles_020bded0
extern "C" ARM int LoadSoundRecordWithLinkedFiles_020bded0(int recordIndex, unsigned long loadFlags, int heap, int isLoadedAddressStored, void** outLoadedAddress) {
    const Struct_020bded0_2* record;
    const Struct_020bded0* linkedRecord;
    void* fileData = NULL;
    void* linkedFileData;
    int error;
    int i;

    record = func_020bd51c(recordIndex);
    if (record == NULL)
        return 4;

    if (loadFlags & 2) {
        fileData = func_020be214(record->fileId_0_, heap, isLoadedAddressStored);
        if (fileData == NULL)
            return 8;
    } else {
        fileData = GetLoadedSoundFile_020bd8ac(record->fileId_0_);
    }

    for (i = 0; i < 4; i++) {
        if (record->recordIndices_4_[i] == 0xffff)
            continue;

        linkedRecord = func_020bd580(record->recordIndices_4_[i]);
        if (linkedRecord == NULL)
            return 5;

        error = func_020be010(record->recordIndices_4_[i], loadFlags, heap, isLoadedAddressStored, (int*)&linkedFileData);
        if (error != 0)
            return error;

        if (linkedRecord->flags_3_0_ & 1) {
            if (loadFlags & 4) {
                if (!func_020be604(linkedFileData, fileData, i, linkedRecord->fileId_0_0_, heap))
                    return 9;
            }
        }

        if (fileData != NULL && linkedFileData != NULL)
            LinkSoundFile_020d2b34(fileData, i, linkedFileData);
    }

    if (outLoadedAddress != NULL)
        *outLoadedAddress = fileData;
    return 0;
}
