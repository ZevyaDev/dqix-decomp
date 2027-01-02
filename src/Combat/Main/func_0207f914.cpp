#include <globaldefs.h>

#if defined(jpn)
enum { Enum_0207f914_32 = 0x1c };
#else
enum { Enum_0207f914_32 = 0x20 };
#endif

#include "Filesystem/BackgroundLoader.h"
#include "std_library_functions.h"

extern "C" void __clear(void* arg0, int arg1);

extern char gMenuLayoutStringFileNameFormat_020f0fd0[];
extern char gMenuLayoutTextEntryFileNameFormat_020f0fdc[];
extern char gMenuLayoutWindowEntryFileNameFormat_020f0fe7[];

struct Struct_0207f914 {
    char unknown_0_[0x14];
    int pAllocator_14_;
    char unknown_18_[Enum_0207f914_32 - 0x18];
    int loadTaskId_20_;
    int textEntryLoadTaskId_24_;
    int windowEntryLoadTaskId_28_;
};

#if defined(jpn)
extern "C" ARM void QueueMenuLayoutLoad_0207f914(struct Struct_0207f914* menuLayout, int allocator, int path) {
    if (allocator != 0 && path != 0) {
        menuLayout->pAllocator_14_ = allocator;
        BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
        menuLayout->loadTaskId_20_ = backgroundLoader->QueueLoadFile((const char*)path, (SafeAllocator*)0);
    }
}
#else
// USA: QueueMenuLayoutLoad_0207f914
extern "C" ARM void QueueMenuLayoutLoad_0207f914(struct Struct_0207f914* menuLayout, int allocator, int archivePath, int fileNamePrefix) {
    if (allocator != 0 && archivePath != 0 && fileNamePrefix != 0) {
        menuLayout->pAllocator_14_ = allocator;
        int backgroundLoader = (int)BackgroundLoader::GetInstance();
        char windowEntryFileName[0x20];
        __clear(windowEntryFileName, 0x20);
        char textEntryFileName[0x20];
        __clear(textEntryFileName, 0x20);
        char stringFileName[0x20];
        __clear(stringFileName, 0x20);
        sprintf(stringFileName, gMenuLayoutStringFileNameFormat_020f0fd0, fileNamePrefix);
        sprintf(textEntryFileName, gMenuLayoutTextEntryFileNameFormat_020f0fdc, fileNamePrefix);
        sprintf(windowEntryFileName, gMenuLayoutWindowEntryFileNameFormat_020f0fe7, fileNamePrefix);
        menuLayout->loadTaskId_20_ = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFileInGP2((const char*)(archivePath), (const char*)((int)stringFileName), (SafeAllocator*)(0));
        menuLayout->textEntryLoadTaskId_24_ = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFileInGP2((const char*)(archivePath), (const char*)((int)textEntryFileName), (SafeAllocator*)(0));
        menuLayout->windowEntryLoadTaskId_28_ = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFileInGP2((const char*)(archivePath), (const char*)((int)windowEntryFileName), (SafeAllocator*)(0));
    }
}

#endif
