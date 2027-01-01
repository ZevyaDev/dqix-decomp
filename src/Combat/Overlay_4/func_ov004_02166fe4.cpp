#include <globaldefs.h>

extern "C" int GetSelectedQuestNumber_ov004_021666bc(void* menu, int* isExtraQuest);
#if defined(jpn)
struct Struct_ov004_0217101c { unsigned int unknown_0_; char* pQuestList_4_; };
extern Struct_ov004_0217101c gQuestList_ov004_0217101c;
#define CONTEXT_VALUE gQuestList_ov004_0217101c.pQuestList_4_
#else
extern char* gQuestList_ov004_0217101c;
#define CONTEXT_VALUE gQuestList_ov004_0217101c
#endif
extern "C" void RefreshQuestListModeLabels_ov004_02166608(void* menu);
extern "C" void ClearShownQuestList_ov004_021660f4(void);
extern "C" void BuildShownQuestList_ov004_02165f2c(void);
extern "C" void MoveQuestListCursorToQuest_ov004_02166730(void* menu, int questNumber);
extern "C" void RefreshQuestList_ov004_02166bd8(void* menu);
struct SoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;

struct Struct_ov004_02166fe4 {
    char unknown_0_[0x50];
    unsigned char unknown_50_0_ : 7;
    unsigned char isSortedByStatus_50_7_ : 1;
};

// USA: ToggleQuestListSortOrder_ov004_02166fe4
extern "C" ARM int ToggleQuestListSortOrder_ov004_02166fe4(void* menu) {
    int var0;
    int questNumber = GetSelectedQuestNumber_ov004_021666bc(menu, &var0);

    struct Struct_ov004_02166fe4* questList = (struct Struct_ov004_02166fe4*)CONTEXT_VALUE;
    questList->isSortedByStatus_50_7_ = questList->isSortedByStatus_50_7_ + 1;

    RefreshQuestListModeLabels_ov004_02166608(menu);
    ClearShownQuestList_ov004_021660f4();
    BuildShownQuestList_ov004_02165f2c();
    MoveQuestListCursorToQuest_ov004_02166730(menu, questNumber);
    RefreshQuestList_ov004_02166bd8(menu);
    PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
    return 0;
}
