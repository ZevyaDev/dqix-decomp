#include <globaldefs.h>
#include "NitroSDK/Filesystem/NitroVM.h"

int NitroVM_ReadSync(NitroVM* vm, void* dst, int capacity);
int NitroVM_Seek(NitroVM* vm, int position, int whence);

struct Struct_020bd7c4 {
    unsigned long fileOffset_0_;
    unsigned long size_4_;
    void* unknown_8_;
    unsigned long unknown_c_;
};

struct Struct_020bd7c4_2 {
    unsigned long unknown_0_;
    unsigned long unknown_4_;
    unsigned long fileCount_8_;
    Struct_020bd7c4 entries_c_[1];
};

struct Struct_020bd7c4_3 {
    char unknown_0_[0x34];
    NitroVM machine_34_;
    char unknown_7c_[8];
    Struct_020bd7c4_2* pFileTable_84_;
    void* unknown_88_;
    void* unknown_8c_;
    long maxReadSize_90_;
};

extern Struct_020bd7c4_3* gCurrentSoundArchive_02110370;

// USA: ReadSoundArchiveFile_020bd7c4
extern "C" ARM long ReadSoundArchiveFile_020bd7c4(unsigned long fileId, void* buffer, long size, long offset) {
    long totalBytesRead;
    long maxReadSize;
    long readSize;
    Struct_020bd7c4_3* archive;
    long bytesRead;

    archive = gCurrentSoundArchive_02110370;
    if (fileId >= archive->pFileTable_84_->fileCount_8_)
        return -1;

    const Struct_020bd7c4* fileTableEntry = &archive->pFileTable_84_->entries_c_[fileId];

    maxReadSize = archive->maxReadSize_90_;
    if (maxReadSize == 0)
        maxReadSize = size;

    totalBytesRead = 0;
    if (totalBytesRead < size) do {
        readSize = size - totalBytesRead;
        if (readSize > maxReadSize)
            readSize = maxReadSize;
        if (readSize > fileTableEntry->size_4_ - offset)
            readSize = (long)(fileTableEntry->size_4_ - offset);
        if (readSize == 0)
            break;

        if (!NitroVM_Seek(&archive->machine_34_, (long)(fileTableEntry->fileOffset_0_ + offset), 0))
            return -1;

        bytesRead = NitroVM_ReadSync(&archive->machine_34_, buffer, readSize);
        if (bytesRead < 0)
            return bytesRead;

        totalBytesRead += bytesRead;
        offset += bytesRead;
        buffer = (unsigned char*)buffer + bytesRead;
    } while (totalBytesRead < size);
    return totalBytesRead;
}
