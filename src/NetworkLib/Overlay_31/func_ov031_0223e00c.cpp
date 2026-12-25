#include <globaldefs.h>

struct Struct_ov031_02222b0c_5 { unsigned int unknown_0_; void* unknown_4_; void* unknown_8_; unsigned int unknown_c_; };
struct Struct_ov031_0223e00c { void* pFreeTasks_0_; void* pRemovalQueue_4_; Struct_ov031_02222b0c_5* pListEnds_8_; char headTask_c_[16]; unsigned char headPriority_1c_; char unknown_1d_[3]; char tailTask_20_[16]; unsigned char tailPriority_30_; char unknown_31_[3]; unsigned int capacity_34_; unsigned char unknown_38_; char unknown_39_[3]; void* pTaskEntries_3c_; };
extern Struct_ov031_0223e00c* gTaskLists_ov031_02290d9c;
extern unsigned char gTaskListCapacities_ov031_022493c0[];
extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(int, int);
extern "C" void* CreateFilledPointerStack_ov031_0223beec(int, int, int);
extern "C" void* func_ov031_0223beb8(int);
extern "C" Struct_ov031_02222b0c_5* func_ov031_0223d858();
extern "C" int func_ov031_0223d918(char*);
extern "C" int func_ov031_0223d908(char*);
typedef int (*Type_ov031_0223e00c)(Struct_ov031_02222b0c_5*, void*);
static inline Struct_ov031_0223e00c* inline_ov031_0223e00c(int arg0) {
    return (Struct_ov031_0223e00c*)((char*)gTaskLists_ov031_02290d9c + arg0);
}

// USA: InitTaskLists_ov031_0223e00c
extern "C" ARM void InitTaskLists_ov031_0223e00c() {
    gTaskLists_ov031_02290d9c = (Struct_ov031_0223e00c*)AllocateZeroedMemory_ov031_0223cf4c(128, 4);
    int i = 0;
    unsigned char* capacity = gTaskListCapacities_ov031_022493c0;
    int listOffset = 0;
    do {
        gTaskLists_ov031_02290d9c[i].capacity_34_ = *capacity;
        gTaskLists_ov031_02290d9c[i].pTaskEntries_3c_ = AllocateZeroedMemory_ov031_0223cf4c(*capacity * 20, 4);
        gTaskLists_ov031_02290d9c[i].pFreeTasks_0_ = CreateFilledPointerStack_ov031_0223beec(*capacity, (int)gTaskLists_ov031_02290d9c[i].pTaskEntries_3c_, 20);
        gTaskLists_ov031_02290d9c[i].pRemovalQueue_4_ = func_ov031_0223beb8(*capacity);
        capacity++;
        gTaskLists_ov031_02290d9c[i].pListEnds_8_ = func_ov031_0223d858();
        gTaskLists_ov031_02290d9c[i].headPriority_1c_ = 0;
        gTaskLists_ov031_02290d9c[i].tailPriority_30_ = 255;
        reinterpret_cast<Type_ov031_0223e00c>(func_ov031_0223d918)(gTaskLists_ov031_02290d9c[i].pListEnds_8_, inline_ov031_0223e00c(listOffset)->headTask_c_);
        reinterpret_cast<Type_ov031_0223e00c>(func_ov031_0223d908)(gTaskLists_ov031_02290d9c[i].pListEnds_8_, inline_ov031_0223e00c(listOffset)->tailTask_20_);
        gTaskLists_ov031_02290d9c[i].unknown_38_ = 1;
        i++;
        listOffset += sizeof(Struct_ov031_0223e00c);
    } while (i < 2);
}
