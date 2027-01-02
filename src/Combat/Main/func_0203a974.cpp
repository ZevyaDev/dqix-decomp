#include <globaldefs.h>

struct Struct_0203a950;
extern "C" void DestroySoundHeap_020bd984(struct Struct_0203a950*);
extern "C" void ResetSoundManager_0203a914(void*);
extern "C" void* CreateSoundHeap_020bd914(void* memory, unsigned int size);
struct Struct_0203a974;
extern "C" int OpenSoundArchive_020bd110(struct Struct_0203a974* archive, const char* filePath, int heap, int arg3);
extern "C" int SetUpSoundGroupsFromArchive_020be6c4(void* heap);
extern "C" void func_020be9e8(void* arg0, void* arg1);
struct Struct_0203a974_2;
extern "C" int SaveSoundHeapState_020bdac0(struct Struct_0203a974_2*);

struct Struct_0203a974_3 {
    void* pHeap_0_;
    char unknown_4_[0x9c];
    int initialHeapState_a0_;
};

// USA: OpenSoundManagerArchive_0203a974
extern "C" ARM void OpenSoundManagerArchive_0203a974(struct Struct_0203a974_3* manager, const char* filePath, void* heapMemory, unsigned int heapSize, void* hasStreamPlayers) {
    void* previousHeap;
    if (heapSize <= 1) {
        return;
    }
    previousHeap = manager->pHeap_0_;
    if (previousHeap == 0) {
        goto skip_both;
    }
    if (previousHeap == 0) {
        goto skip_destroy;
    }
    DestroySoundHeap_020bd984((struct Struct_0203a950*)previousHeap);
skip_destroy:
    ResetSoundManager_0203a914(manager);
skip_both:
    manager->pHeap_0_ = CreateSoundHeap_020bd914(heapMemory, heapSize);
    OpenSoundArchive_020bd110((struct Struct_0203a974*)((char*)manager + 4), filePath, (int)manager->pHeap_0_, 0);
    if (SetUpSoundGroupsFromArchive_020be6c4(manager->pHeap_0_) == 0) {
        return;
    }
    if (hasStreamPlayers != 0) {
        func_020be9e8(0, manager->pHeap_0_);
    }
    manager->initialHeapState_a0_ = SaveSoundHeapState_020bdac0((struct Struct_0203a974_2*)manager->pHeap_0_);
}
