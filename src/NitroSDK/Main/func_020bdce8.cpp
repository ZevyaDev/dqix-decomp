#include <globaldefs.h>

struct Struct_020bdce8_2 {
    unsigned char recordKind_0_;
    unsigned char loadFlags_1_;
    unsigned short unknown_2_;
    int recordIndex_4_;
};

struct Struct_020bdce8 {
    unsigned int entryCount_0_;
    Struct_020bdce8_2 entries_4_[1];
};

extern "C" Struct_020bdce8* func_020bd710(int arg0);
extern "C" int func_020bddec(int arg0, int arg1, int arg2, int arg3, int* arg4);
extern "C" int func_020bde70(int arg0, int arg1, int arg2, int arg3, int* arg4);
extern "C" int LoadSoundRecordWithLinkedFiles_020bded0(int recordIndex, int loadFlags, int heap, int isLoadedAddressStored, int* outLoadedAddress);
extern "C" int func_020be010(int, unsigned int, int, int, int*);

// USA: LoadSoundSet_020bdce8
extern "C" ARM int LoadSoundSet_020bdce8(int soundSet, int heap) {
    Struct_020bdce8* soundSetData = func_020bd710(soundSet);
    if (soundSetData == 0) {
        return 1;
    }

    int* var1 = 0;
    int* var2 = 0;
    int* outLoadedAddress = 0;
    int* var4 = 0;
    unsigned int i = 0;
    Struct_020bdce8_2* entry;

    if (i < soundSetData->entryCount_0_) {
        entry = soundSetData->entries_4_;
        do {
            int error;
            switch (entry->recordKind_0_) {
            case 0:
                error = func_020bddec(entry->recordIndex_4_, entry->loadFlags_1_, heap, 1, var1);
                if (error != 0) return error;
                break;
            case 3:
                error = func_020bde70(entry->recordIndex_4_, entry->loadFlags_1_, heap, 1, var2);
                if (error != 0) return error;
                break;
            case 1:
                error = LoadSoundRecordWithLinkedFiles_020bded0(entry->recordIndex_4_, entry->loadFlags_1_, heap, 1, outLoadedAddress);
                if (error != 0) return error;
                break;
            case 2:
                error = func_020be010(entry->recordIndex_4_, entry->loadFlags_1_, heap, 1, var4);
                if (error != 0) return error;
                break;
            }
            entry++;
            i++;
        } while (i < soundSetData->entryCount_0_);
    }
    return 0;
}
