#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Filesystem/FileIO.h"
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"

struct StringList_02072a68_2;
extern "C" void* FindStringInList_02072a68(StringList_02072a68_2* stringList, int stringId);
extern "C" void LoadStringList_020728ac(void* stringList, SafeAllocator* allocator, const void* scriptData, unsigned int scriptSize, int, int, int);
#if defined(jpn)
extern char data_ov012_0218bf40[];
extern char data_ov012_0218bf52[];
#endif

// USA: LoadProfileMenuStrings_ov012_02185e18
extern "C" ARM void LoadProfileMenuStrings_ov012_02185e18(char* profileMenu) {
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
#if defined(jpn)
    void* narcData;
    unsigned int narcSize;
    const void* fileInNarc;
    unsigned int fileInNarcSize;
    backgroundLoader->GetLoadedFileByID(*(int*)(profileMenu + 0x1350), &narcData, &narcSize);
    if (!GetFileInNarc(narcData, data_ov012_0218bf40, &fileInNarc, &fileInNarcSize, 0)) {
        backgroundLoader->RemoveTask(*(int*)(profileMenu + 0x1350));
        *(int*)(profileMenu + 0x1350) = -1;
        return;
    }
    ((SafeAllocator*)(profileMenu + 0x2c))->Reset();
    LoadStringList_020728ac(profileMenu + 0x1314, (SafeAllocator*)(profileMenu + 0x2c), fileInNarc, fileInNarcSize, 0, 0, 0);
    *(void**)(profileMenu + 0x1348) = FindStringInList_02072a68((StringList_02072a68_2*)(profileMenu + 0x1314), 0);
    if (!GetFileInNarc(narcData, data_ov012_0218bf52, &fileInNarc, (unsigned int*)(profileMenu + 0x1410), 0)) {
        backgroundLoader->RemoveTask(*(int*)(profileMenu + 0x1350));
        *(int*)(profileMenu + 0x1350) = -1;
        return;
    }
    memcpy(*(void**)(profileMenu + 0x140c), fileInNarc, *(unsigned int*)(profileMenu + 0x1410));
    backgroundLoader->RemoveTask(*(int*)(profileMenu + 0x1350));
    *(int*)(profileMenu + 0x1350) = -1;
#else
    int taskId = *(int*)(profileMenu + 0x1380);
    void* fileData;
    unsigned int fileSize;
    backgroundLoader->GetLoadedFileByID(taskId, &fileData, &fileSize);
    ((SafeAllocator*)(profileMenu + 0x34))->Reset();
    LoadStringList_020728ac(profileMenu + 0x133c, (SafeAllocator*)(profileMenu + 0x34), fileData, fileSize, 0, 0, 0);
    *(void**)(profileMenu + 0x1378) = FindStringInList_02072a68((StringList_02072a68_2*)(profileMenu + 0x133c), 0);
    backgroundLoader->RemoveTask(*(int*)(profileMenu + 0x1380));
    *(int*)(profileMenu + 0x1380) = -1;
#endif
}
