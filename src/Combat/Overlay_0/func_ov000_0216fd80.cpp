#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Resource/StringList.h"


struct Struct_020534ac;


struct Struct_ov000_0216fd80 {
    int loadTaskId_0_;
    char messageIds_4_[0x84 - 0x4];
    int messageIdCount_84_;
    char unknown_88_[0xa1 - 0x88];
    unsigned char isStringListLoaded_a1_;
};

// USA: LoadListedActionMessages_ov000_0216fd80
extern "C" ARM void LoadListedActionMessages_ov000_0216fd80(struct Struct_ov000_0216fd80* actionMessages, int allocator) {
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    int fileData, fileSize;
    ((BackgroundLoader*)((struct Struct_020534ac*)backgroundLoader))->GetLoadedFileByID((int)(actionMessages->loadTaskId_0_), (void**)(&fileData), (unsigned int*)(&fileSize));
    ((StringList*)((char*)actionMessages + 0x88))->LoadSubsetFromMemory((SafeAllocator*)(allocator), (void*)(fileData), fileSize, (const short*)(&actionMessages->messageIds_4_), (unsigned short)actionMessages->messageIdCount_84_);
    ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(actionMessages->loadTaskId_0_));
    actionMessages->loadTaskId_0_ = -1;
    actionMessages->isStringListLoaded_a1_ = 1;
}
