#include <globaldefs.h>
extern "C" void LoadMessageWindowSprites_0202f310(char*, void*, void*);

// USA: LoadMessageWindowFrameFromArchive_020440b8
extern "C" ARM void LoadMessageWindowFrameFromArchive_020440b8(char* messageWindow, void* allocator, void* iconArchiveFile) {
#if defined(jpn)
    LoadMessageWindowSprites_0202f310((char*)(messageWindow + 0x1804), (void*)(allocator), iconArchiveFile);
#else
    LoadMessageWindowSprites_0202f310((char*)(messageWindow + 0x19e0), (void*)(allocator), iconArchiveFile);
#endif
}
