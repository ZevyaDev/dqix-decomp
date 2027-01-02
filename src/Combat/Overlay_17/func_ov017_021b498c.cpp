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

// USA: FinishZoneNodeGraphLoad_ov017_021b498c
extern "C" ARM void FinishZoneNodeGraphLoad_ov017_021b498c(struct Struct_ov017_021b498c* task) {
    GameState::GetInstance();
    int loader = (int)BackgroundLoader::GetInstance();
    if (!((BackgroundLoader*)(loader))->GetTaskStatus((int)(task->loadTaskId_c_))) {
        return;
    }

    if (((BackgroundLoader*)((struct Struct_020534ac_2*)loader))->GetDetailedTaskStatus((int)(task->loadTaskId_c_)) == 2) {
        int fileSize, fileData;
        ((BackgroundLoader*)((struct Struct_020534ac*)loader))->GetLoadedFileByID((int)(task->loadTaskId_c_), (void**)(&fileData), (unsigned int*)(&fileSize));
        if (fileData != 0) {
            unsigned int nodeGraphSize;
            const void* nodeGraphData;
            FindFilesInNarcBySubstring((const void*)fileData, &gNodeGraphExtension_ov017_021d7b4f, &nodeGraphData, &nodeGraphSize, 1);
            if (nodeGraphData != 0) {
                char* zone = (char*)task->pActiveZone_8_;
                ResetNodeGraph_020280b0((struct Struct_0201a300_5*)(zone + Enum_ov017_021b498c_24));
                LoadNodeGraph_02028104((struct Struct_02028104*)(zone + Enum_ov017_021b498c_24), *(int*)((char*)task->pActiveZone_8_ + 0x10), (int)nodeGraphData, (int)nodeGraphSize);
                LinkNodeGraphNodes_02028214(zone + Enum_ov017_021b498c_24, *(int*)((char*)task->pActiveZone_8_ + 0x10));
                zone[0xc] = 1;
            }
        }
    }

    ((BackgroundLoader*)(loader))->RemoveTask((int)(task->loadTaskId_c_));
    task->loadTaskId_c_ = -1;
    task->loadTaskId_c_ = ((BackgroundLoader*)(loader))->QueueLoadFile((const char*)((int)&gZoneMonsterIdsScriptPath_ov017_021d7b3a), (SafeAllocator*)(0));
    task->step_10_ = 3;
}
