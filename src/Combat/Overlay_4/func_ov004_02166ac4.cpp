#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov004_02166ac4_2402 = 0x790 };
#else
enum { Enum_ov004_02166ac4_2402 = 0x962 };
#endif

#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


#if defined(jpn)
extern char* gQuestList_ov004_0217101c[2];
#define CurrentBase0217101c gQuestList_ov004_0217101c[1]
#else
extern char* gQuestList_ov004_0217101c;
#define CurrentBase0217101c gQuestList_ov004_0217101c
#endif
extern "C" void* func_0205ec34(void);
extern "C" int* GetQuestManager_02094d6c(void);
extern "C" int GetMessageWindow_020421a0(void);

struct Struct_ov004_02166ac4 {
    unsigned char unknown_0_[0x1c];
    SafeAllocator allocators_1c_[2];
    int loadTaskId_44_;
    unsigned char unknown_48_[8];
    unsigned char unknown_50_;
    unsigned char savedQuestStates_51_[0x66];
    int pSavedQuestRecords_b8_;
};

// USA: CloseQuestList_ov004_02166ac4
extern "C" ARM int CloseQuestList_ov004_02166ac4() {
    Struct_ov004_02166ac4* questList = (Struct_ov004_02166ac4*)CurrentBase0217101c;
    BackgroundLoader* loader = BackgroundLoader::GetInstance();
    int loadTaskId = questList->loadTaskId_44_;
    loader->RemoveTask(loadTaskId);
    questList->loadTaskId_44_ = -1;
    questList->allocators_1c_[1].Destroy();
    questList->allocators_1c_[0].Destroy();
    char* flagManager = (char*)func_0205ec34();
    memcpy(flagManager + 0x2cc, ((Struct_ov004_02166ac4*)CurrentBase0217101c)->savedQuestStates_51_, 0x66);
    int* questManager = GetQuestManager_02094d6c();
    *(int*)((char*)questManager + 0xa0) = ((Struct_ov004_02166ac4*)CurrentBase0217101c)->pSavedQuestRecords_b8_;
    char* messageWindow = (char*)GetMessageWindow_020421a0();
    *(unsigned char*)(messageWindow + 0x1000 + Enum_ov004_02166ac4_2402) = 0;
    return 0;
}
