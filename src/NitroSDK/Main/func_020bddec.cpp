#include <globaldefs.h>

extern "C" void* GetSoundSequenceRecord_020bd454(int sequenceIndex);
extern "C" int LoadSoundRecordWithLinkedFiles_020bded0(unsigned short recordIndex, int loadFlags, int heap, int isLoadedAddressStored, int outLoadedAddress);
extern "C" int func_020be13c(unsigned int arg0, int arg1, int arg2);
extern "C" int GetLoadedSoundFile_020bd8ac(unsigned int fileId);

struct Struct_020bddec {
    int fileId_0_;
    unsigned short recordIndex_4_;
};

// USA: func_020bddec
extern "C" ARM int func_020bddec(int arg0, int arg1, int arg2, int arg3, int* arg4) {
    struct Struct_020bddec* var0 = (struct Struct_020bddec*)GetSoundSequenceRecord_020bd454(arg0);
    if (var0 == NULL) return 2;
    int var1 = LoadSoundRecordWithLinkedFiles_020bded0(var0->recordIndex_4_, arg1, arg2, arg3, 0);
    if (var1 != 0) return var1;
    if (arg1 & 1) {
        var1 = func_020be13c((unsigned int)var0->fileId_0_, arg2, arg3);
        if (var1 == 0) return 6;
    } else {
        var1 = GetLoadedSoundFile_020bd8ac((unsigned int)var0->fileId_0_);
    }
    if (arg4 != NULL) *arg4 = var1;
    return 0;
}
