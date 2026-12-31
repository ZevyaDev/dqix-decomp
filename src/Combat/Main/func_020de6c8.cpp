#include <globaldefs.h>
extern "C" int PrepareLoadedItemTable_020de5b0(struct Struct_020de5b0*);

extern "C" void ResolveItemNamePointer_020de574(void);
extern "C" void func_020de714(void* arg0, void* arg1, unsigned char* arg2, void* arg3);

// USA: LoadItemFileTable_020de6c8
extern "C" ARM int LoadItemFileTable_020de6c8(void* fileTable, void* fileData, void* fileSize) {
    unsigned char isAlreadyPrepared;
    if (fileData == NULL || fileSize == NULL) return 0;
    func_020de714(fileTable, fileData, &isAlreadyPrepared, (void*)ResolveItemNamePointer_020de574);
    if (isAlreadyPrepared != 0) return 1;
    return PrepareLoadedItemTable_020de5b0((struct Struct_020de5b0*)(fileTable));
}
