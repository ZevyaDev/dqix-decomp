#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"

extern char gInfoDownloadCategoryKeyword_ov023_021fe3ac[];
extern char gMessageDownloadCategoryKeyword_ov023_021fe3b1[];
extern char gSellDownloadCategoryKeyword_ov023_021fe3b5[];
extern char gDQVCDownloadCategoryKeyword_ov023_021fe3ba[];
extern char gQuestDownloadCategoryKeyword_ov023_021fe3c2[];

extern "C" int DecryptInfoDownload_ov023_021f5cd8(unsigned char* downloadBytes, int downloadSize, unsigned char* decryptBuffer);
extern "C" int UnpackMessageDownload_ov023_021f5d58(unsigned char* downloadBytes, int downloadSize, unsigned char* decryptBuffer);
extern "C" void func_ov023_021f5e70(unsigned char* arg0, int arg1, unsigned char* arg2);
extern "C" void UnpackQuestDownload_ov023_021f6058(unsigned char* downloadBytes, int downloadSize, unsigned char* decryptBuffer);

struct Struct_ov023_021f5b9c {
    char unknown_0_[0x88];
    char attributeTexts_88_[0x24];
    int fileSize_ac_;
};

struct Struct_ov023_021fff08_10 { char unknown_0_[4]; int pItemTable_4_; };
extern struct Struct_ov023_021fff08_10 gDownloadScriptContext_ov023_021fff08;

// USA: UnpackDQVCDownload_ov023_021f5b9c
extern "C" ARM void UnpackDQVCDownload_ov023_021f5b9c(unsigned char* downloadBytes, struct Struct_ov023_021f5b9c* fileEntries, int fileEntryCount, SafeAllocator* allocator) {
    struct Struct_ov023_021f5b9c* fileEntry;
    unsigned char* decryptBuffer = (unsigned char*)allocator->Allocate(0xc800);
    int i = 0;
    for (; i < fileEntryCount; i++) {
        fileEntry = &fileEntries[i];
        int isInfoFile = 0;
        if (strstr(fileEntry->attributeTexts_88_, gInfoDownloadCategoryKeyword_ov023_021fe3ac)) {
            isInfoFile = 1;
            if (DecryptInfoDownload_ov023_021f5cd8(downloadBytes, fileEntry->fileSize_ac_, decryptBuffer) == 0) {
                fileEntry->attributeTexts_88_[0] = 0;
            }
        } else if (strstr(fileEntry->attributeTexts_88_, gMessageDownloadCategoryKeyword_ov023_021fe3b1)) {
            UnpackMessageDownload_ov023_021f5d58(downloadBytes, fileEntry->fileSize_ac_, decryptBuffer);
        } else if (strstr(fileEntry->attributeTexts_88_, gSellDownloadCategoryKeyword_ov023_021fe3b5)) {
        } else if (strstr(fileEntry->attributeTexts_88_, gDQVCDownloadCategoryKeyword_ov023_021fe3ba)) {
            func_ov023_021f5e70(downloadBytes, fileEntry->fileSize_ac_, decryptBuffer);
        } else if (strstr(fileEntry->attributeTexts_88_, gQuestDownloadCategoryKeyword_ov023_021fe3c2)) {
            UnpackQuestDownload_ov023_021f6058(downloadBytes, fileEntry->fileSize_ac_, decryptBuffer);
        }
        downloadBytes += fileEntry->fileSize_ac_;
        if (isInfoFile) {
            fileEntry->fileSize_ac_ -= 4;
        }
    }
    gDownloadScriptContext_ov023_021fff08.pItemTable_4_ = 0;
}
