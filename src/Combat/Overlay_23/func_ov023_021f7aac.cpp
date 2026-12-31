#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"
#include "Graphics/BGLayer.h"
#include "Resource/PAC.h"

extern "C" void* func_ov011_021845f8(void* arg0, int arg1);

struct PacEntry_02020aec {
    char unknown_0_;
    char unknown_1_[0x3f];
    int dataOffset_40_;
    int dataSize_44_;
    int nextOffset_48_;
};

struct PacEntry_02020cb8_4 {
    signed char unknown_0_;
    char unknown_1_[0x47];
    int nextOffset_48_;
};

struct BGLayer_0204af38;


extern char gBNSCExtension_ov023_021fe5f4[];

struct Struct_ov023_021f7688 {
    char unknown_0_[0x8];
    unsigned short heapId_8_;
};

// USA: LoadBackgroundMenuObjectGraphics_ov023_021f7aac
extern "C" ARM void LoadBackgroundMenuObjectGraphics_ov023_021f7aac(struct Struct_ov023_021f7688* object, void* menu, struct PacEntry_02020aec* file, unsigned int fileSize) {
#if defined(jpn)
 enum {Enum_ov023_021f7aac_40=0x24};
#else
 enum {Enum_ov023_021f7aac_40=0x28};
#endif
    if (file == 0 || fileSize == 0) return;

    void* heap = func_ov011_021845f8(menu, object->heapId_8_);
    if (heap == 0) return;

    int fileCount = GetNumFilesInPAC((const void*)((struct PacEntry_02020cb8_4*)file));
    int bnscFileCount = 0;
    int i;
    for (i = 0; i < fileCount; i++) {
        int entrySize;
        void* entryName;
        GetFileInPACByIndex((void*)(file), i, (const char**)(&entryName), (unsigned int*)(&entrySize));
        if (strstr((char*)entryName, gBNSCExtension_ov023_021fe5f4) != NULL) bnscFileCount++;
    }

    if (bnscFileCount > 0) {
        ((BGLayer*)((struct BGLayer_0204af38*)((char*)object + Enum_ov023_021f7aac_40)))->AllocateSprites((unsigned char)bnscFileCount, (SafeAllocator*)((SafeAllocator*)((char*)heap + 4)));
    }

    int j;
    for (j = 0; j < fileCount; j++) {
        int entrySize;
        void* entryName;
        void* fileData = GetFileInPACByIndex((void*)(file), j, (const char**)(&entryName), (unsigned int*)(&entrySize));
        if (fileData != 0) {
            ((BGLayer*)((struct BGLayer_0204af38*)((char*)object + Enum_ov023_021f7aac_40)))->ProcessGraphicsFile((const void*)fileData, (SafeAllocator*)((SafeAllocator*)((char*)heap + 4)), entrySize);
        }
    }
}
