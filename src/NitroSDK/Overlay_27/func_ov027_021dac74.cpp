#include <globaldefs.h>
#include "NitroSDK/Filesystem/NitroVM.h"
#include "NitroSDK/Filesystem/FileAccessor.h"
#include "NitroSDK/Filesystem/LowNitroHandle.h"

#pragma optimize_for_size off

// USA: LoadMultibootBannerFile_ov027_021dac74
extern "C" ARM CBool LoadMultibootBannerFile_ov027_021dac74(const char* path, void* hostInfo, int isCharacterData)
{
    unsigned int expectedSize = isCharacterData ? 0x200 : 0x20;
    char* destination = isCharacterData ? (char*)hostInfo + 0x20 : (char*)hostInfo;

    if (path == NULL)
        return false;

    NitroVM machine;
    NitroVM_Initialize(&machine);

    if (!NitroVM_PrepareReadFileByPath(&machine, path))
        return false;

    unsigned int fileSize = machine.fileInfo.endOffset - machine.fileInfo.startOffset;
    if (expectedSize != fileSize)
    {
        NitroVM_FinishRead(&machine);
        return false;
    }

    NitroVM_ReadSync(&machine, destination, expectedSize);
    NitroVM_FinishRead(&machine);
    return true;
}
