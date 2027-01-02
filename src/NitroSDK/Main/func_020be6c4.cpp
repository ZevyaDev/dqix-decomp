#include <globaldefs.h>

struct Struct_020bbf84_2;
extern "C" void* GetCurrentSoundArchive_020bd444(void);
extern "C" void* func_020bd648(int arg0);
extern "C" void SetSoundGroupMaxSlotCount_020bbf4c(int groupIndex, int maxSlotCount);
extern "C" void func_020bbf6c(int arg0, void* arg1);
extern "C" int func_020bbf84(int arg0, struct Struct_020bbf84_2* arg1, unsigned int arg2);

struct Struct_020be6c4 {
    unsigned char maxSlotCount_0_;
    unsigned char unknown_1_;
    unsigned short unknown_2_;
    unsigned int heapSize_4_;
};

// USA: SetUpSoundGroupsFromArchive_020be6c4
extern "C" ARM int SetUpSoundGroupsFromArchive_020be6c4(struct Struct_020bbf84_2* heap) {
    GetCurrentSoundArchive_020bd444();
    int firstSlotIndex = 0;
    int i = 0;
    do {
        struct Struct_020be6c4* record = (struct Struct_020be6c4*)func_020bd648(i);
        if (record) {
            SetSoundGroupMaxSlotCount_020bbf4c(i, record->maxSlotCount_0_);
            func_020bbf6c(i, (void*)(unsigned int)record->unknown_2_);
            if (record->heapSize_4_ != 0 && heap != 0) {
                int j = firstSlotIndex;
                if (j < record->maxSlotCount_0_) {
                    do {
                        if (func_020bbf84(i, heap, record->heapSize_4_) == 0) return 0;
                        j++;
                    } while (j < record->maxSlotCount_0_);
                }
            }
        }
        i++;
    } while (i < 0x20);
    return 1;
}
