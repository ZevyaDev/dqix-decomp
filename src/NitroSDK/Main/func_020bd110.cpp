#include <globaldefs.h>
#include "NitroSDK/Filesystem/FileAccessor.h"
#include "NitroSDK/Filesystem/LowNitroHandle.h"

struct Struct_0203a974
{
    char unknown_0_[0x30];
    int unknown_30_;
    NitroVM machine_34_;
    NitroFileAccessor accessor_7c_;
    void* pFileTable_84_;
    unsigned int unknown_88_;
    void* pRecordLists_8c_;
    unsigned int maxReadSize_90_;
};

extern struct Struct_0203a974* gCurrentSoundArchive_02110370;
extern "C" int LoadSoundArchiveTables_020bd190(struct Struct_0203a974* archive, int heap, int arg2);

// USA: OpenSoundArchive_020bd110
extern "C" ARM int OpenSoundArchive_020bd110(struct Struct_0203a974* archive, const char* filePath, int heap, int arg3)
{
    archive->pRecordLists_8c_ = 0;
    archive->pFileTable_84_ = 0;
    archive->unknown_88_ = 0;
    archive->maxReadSize_90_ = 0;

    int result = CreateFileAccessor(&archive->accessor_7c_, filePath);
    if (result == 0)
        return result;

    NitroVM_Initialize(&archive->machine_34_);

    result = NitroVM_PrepareReadFileByID(&archive->machine_34_, archive->accessor_7c_);
    if (result == 0)
        return result;

    archive->unknown_30_ = 1;

    int loadResult = LoadSoundArchiveTables_020bd190(archive, heap, arg3);
    if (loadResult != 0)
    {
        gCurrentSoundArchive_02110370 = archive;
        return (int)&gCurrentSoundArchive_02110370;
    }

    return loadResult;
}
