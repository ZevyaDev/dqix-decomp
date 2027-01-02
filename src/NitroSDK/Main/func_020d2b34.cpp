#include <globaldefs.h>

extern "C" void func_020d21f8(void);
extern "C" void func_020d220c(void);
void CleanCacheRange(const void* addr, unsigned int size);

// USA: LinkSoundFile_020d2b34
extern "C" ARM void LinkSoundFile_020d2b34(char* fileData, int fileSlot, char* linkedFileData) {
    func_020d21f8();
    int linkBaseAddress = (int)fileData + fileSlot * 8;
    char* previousFileData = *(char**)(linkBaseAddress + 0x18);
    if (previousFileData == 0) {
        goto tail;
    }
    if (linkedFileData == previousFileData) {
        func_020d220c();
        return;
    }
    {
        int link = (int)(fileData + 0x18) + fileSlot * 8;
        char* listHead = *(char**)(previousFileData + 0x18);
        if (link == (int)listHead) {
            char* nextLink = *(char**)(linkBaseAddress + 0x1c);
            *(char**)(previousFileData + 0x18) = nextLink;
            char* unlinkedFileData = *(char**)(linkBaseAddress + 0x18);
            CleanCacheRange(unlinkedFileData, 0x3c);
            goto tail;
        } else {
            char* previousLink = listHead;
            if (previousLink != 0) {
                char* nextLink;
                do {
                    nextLink = *(char**)(previousLink + 0x4);
                    if (link == (int)nextLink) break;
                    previousLink = nextLink;
                } while (nextLink != 0);
            }
            char* nextLink = *(char**)((fileData + fileSlot * 8) + 0x1c);
            *(char**)(previousLink + 0x4) = nextLink;
            CleanCacheRange(previousLink, 8);
        }
    }
tail:
    {
        char* link = (fileData + 0x18) + fileSlot * 8;
        char* listHead = *(char**)(linkedFileData + 0x18);
        *(char**)(linkedFileData + 0x18) = link;
        *(char**)((fileData + fileSlot * 8) + 0x1c) = listHead;
        *(char**)((fileData + fileSlot * 8) + 0x18) = linkedFileData;
        func_020d220c();
        CleanCacheRange(fileData, 0x3c);
        CleanCacheRange(linkedFileData, 0x3c);
    }
}
