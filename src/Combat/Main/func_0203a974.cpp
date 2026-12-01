#include <globaldefs.h>

struct Struct_0203a950;
extern "C" void func_020bd984(struct Struct_0203a950*);
extern "C" void ResetSoundManager_0203a914(void*);
extern "C" void* func_020bd914(void* arg0, unsigned int arg1);
struct Struct_0203a974;
extern "C" int func_020bd110(struct Struct_0203a974* arg0, const char* arg1, int arg2, int arg3);
extern "C" int func_020be6c4(void* arg0);
extern "C" void func_020be9e8(void* arg0, void* arg1);
struct Struct_0203a974_2;
extern "C" int func_020bdac0(struct Struct_0203a974_2*);

struct Struct_0203a974_3 {
    void* pHeap_0_;
    char unknown_4_[0x9c];
    int initialHeapState_a0_;
};

// USA: OpenSoundArchive_0203a974
extern "C" ARM void OpenSoundArchive_0203a974(struct Struct_0203a974_3* manager, const char* path, void* heapBuffer, unsigned int heapSize, void* useStreams) {
    void* heap;
    if (heapSize <= 1) {
        return;
    }
    heap = manager->pHeap_0_;
    if (heap == 0) {
        goto skip_both;
    }
    if (heap == 0) {
        goto skip_destroy;
    }
    func_020bd984((struct Struct_0203a950*)heap);
skip_destroy:
    ResetSoundManager_0203a914(manager);
skip_both:
    manager->pHeap_0_ = func_020bd914(heapBuffer, heapSize);
    func_020bd110((struct Struct_0203a974*)((char*)manager + 4), path, (int)manager->pHeap_0_, 0);
    if (func_020be6c4(manager->pHeap_0_) == 0) {
        return;
    }
    if (useStreams != 0) {
        func_020be9e8(0, manager->pHeap_0_);
    }
    manager->initialHeapState_a0_ = func_020bdac0((struct Struct_0203a974_2*)manager->pHeap_0_);
}
