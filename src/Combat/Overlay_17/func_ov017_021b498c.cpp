#if defined(jpn)
enum { Enum_ov017_021b498c_24 = 0x14 };
#else
enum { Enum_ov017_021b498c_24 = 0x18 };
#endif

#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"
#include "Filesystem/FileIO.h"

struct Struct_020534ac_2;
struct Struct_020534ac;
struct Struct_0201a300_5;
extern "C" ARM void ResetNodeGraph_020280b0(struct Struct_0201a300_5* graph);
struct Struct_02028104;
extern "C" void LoadNodeGraph_02028104(struct Struct_02028104* graph, int allocator, int code, int length);
extern "C" void LinkNodeGraphNodes_02028214(void* graph, int allocator);

extern char gNodeGraphExtension_ov017_021d7b4f;
extern char gZoneMonsterIdsScriptPath_ov017_021d7b3a;

struct Struct_ov017_021b498c {
    char unknown_0_[8];
    void* pActiveZone_8_;
    int loadTaskId_c_;
    unsigned char step_10_;
    char unknown_11_[3];
    int unknown_14_;
};

// USA: func_ov017_021b498c
extern "C" ARM void func_ov017_021b498c(struct Struct_ov017_021b498c* arg0) {
    GameState::GetInstance();
    int var0 = (int)BackgroundLoader::GetInstance();
    if (!((BackgroundLoader*)(var0))->GetTaskStatus((int)(arg0->loadTaskId_c_))) {
        return;
    }

    if (((BackgroundLoader*)((struct Struct_020534ac_2*)var0))->GetDetailedTaskStatus((int)(arg0->loadTaskId_c_)) == 2) {
        int var1, var2;
        ((BackgroundLoader*)((struct Struct_020534ac*)var0))->GetLoadedFileByID((int)(arg0->loadTaskId_c_), (void**)(&var2), (unsigned int*)(&var1));
        if (var2 != 0) {
            unsigned int var3;
            const void* var4;
            FindFilesInNarcBySubstring((const void*)var2, &gNodeGraphExtension_ov017_021d7b4f, &var4, &var3, 1);
            if (var4 != 0) {
                char* var5 = (char*)arg0->pActiveZone_8_;
                ResetNodeGraph_020280b0((struct Struct_0201a300_5*)(var5 + Enum_ov017_021b498c_24));
                LoadNodeGraph_02028104((struct Struct_02028104*)(var5 + Enum_ov017_021b498c_24), *(int*)((char*)arg0->pActiveZone_8_ + 0x10), (int)var4, (int)var3);
                LinkNodeGraphNodes_02028214(var5 + Enum_ov017_021b498c_24, *(int*)((char*)arg0->pActiveZone_8_ + 0x10));
                var5[0xc] = 1;
            }
        }
    }

    ((BackgroundLoader*)(var0))->RemoveTask((int)(arg0->loadTaskId_c_));
    arg0->loadTaskId_c_ = -1;
    arg0->loadTaskId_c_ = ((BackgroundLoader*)(var0))->QueueLoadFile((const char*)((int)&gZoneMonsterIdsScriptPath_ov017_021d7b3a), (SafeAllocator*)(0));
    arg0->step_10_ = 3;
}
