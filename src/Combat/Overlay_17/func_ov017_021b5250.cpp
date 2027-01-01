#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov017_021b5250_68 = 0x40, Enum_ov017_021b5250_760 = 0x2f4 };
#else
enum { Enum_ov017_021b5250_68 = 0x44, Enum_ov017_021b5250_760 = 0x2f8 };
#endif

#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"

extern "C" void __clear(void* arg0, int arg1);
struct Struct_0209c0c0 {
    unsigned short ids_0_[12];
    unsigned short count_18_;
};
extern "C" ARM unsigned short CopyZoneMonsterIds_0209c0c0(struct Struct_0209c0c0* source, struct Struct_0209c0c0* destination);
extern "C" void* ClearMonsterTable_0206efc4(void* monsterTable);
struct Struct_0206efd8;
#if defined(jpn)
extern "C" void func_0206f230(void* arg0, SafeAllocator* arg1, Struct_0206efd8* arg2, int arg3, short* arg4, int arg5);
#else
extern "C" void func_0206f230(void* arg0, SafeAllocator* arg1, Struct_0206efd8* arg2, int arg3, short* arg4, int arg5, SafeAllocator* arg6, unsigned char* arg7);
#endif

extern char data_ov017_021d7bc3;

struct Struct_ov017_021b5250_2 {
    char unknown_0_[0x10];
    SafeAllocator* pMonsterAllocator_10_;
    SafeAllocator* pStringAllocator_14_;
    char unknown_18_[Enum_ov017_021b5250_68 - 0x18];
    Struct_0209c0c0 monsterIds_44_;
    char unknown_5e_[Enum_ov017_021b5250_760 - Enum_ov017_021b5250_68 - sizeof(Struct_0209c0c0)];
    char monsterTable_2f8_[12];
};

struct Struct_ov017_021b5250 {
    char unknown_0_[8];
    Struct_ov017_021b5250_2* pActiveZone_8_;
    int loadTaskId_c_;
    unsigned char step_10_;
    char unknown_11_[3];
    unsigned char* pPaddingSizes_14_;
};

// USA: LoadZoneMonsterTable_ov017_021b5250
extern "C" ARM void LoadZoneMonsterTable_ov017_021b5250(Struct_ov017_021b5250* task) {
    GameState::GetInstance();
    BackgroundLoader* loader = BackgroundLoader::GetInstance();
    if (!loader->GetTaskStatus(task->loadTaskId_c_)) {
        return;
    }

    if (loader->GetDetailedTaskStatus(task->loadTaskId_c_) == BackgroundLoader::TaskStatus_Complete) {
        unsigned int fileSize;
        void* fileData;
        loader->GetLoadedFileByID(task->loadTaskId_c_, &fileData, &fileSize);
        if (fileData != NULL) {
            Struct_ov017_021b5250_2* activeZone = task->pActiveZone_8_;
            unsigned short monsterIds[12];
            __clear(monsterIds, sizeof(monsterIds));
            short monsterCount = (short)CopyZoneMonsterIds_0209c0c0(&activeZone->monsterIds_44_, (Struct_0209c0c0*)monsterIds);
            char* monsterTable = task->pActiveZone_8_->monsterTable_2f8_;
            ClearMonsterTable_0206efc4(monsterTable);
            Struct_ov017_021b5250_2* activeZoneForAllocators = task->pActiveZone_8_;
            func_0206f230(monsterTable, activeZoneForAllocators->pMonsterAllocator_10_, (Struct_0206efd8*)fileData, fileSize, (short*)monsterIds, monsterCount
#if !defined(jpn)
                , activeZoneForAllocators->pStringAllocator_14_, task->pPaddingSizes_14_
#endif
            );
        }
    }

    loader->RemoveTask(task->loadTaskId_c_);
    task->loadTaskId_c_ = -1;
    task->loadTaskId_c_ = loader->QueueLoadFile(&data_ov017_021d7bc3, NULL);
    task->step_10_ = 7;
}
