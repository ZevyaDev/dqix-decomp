#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#if defined(jpn)

#define func_ov023_021f6524 func_ov004_02168f08
extern "C" void* func_ov004_02168fa4(void*, int);
#endif

extern "C" void* func_ov004_02168aa0(void* arg0, int arg1);
#define TYPE1_LOOKUP func_ov004_02168aa0
extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" void* FindMenuObjectById_ov023_021f6880(void* objectList, int id);
extern "C" int func_ov023_021f6f10(void* arg0);
extern "C" int IsTextWindowOpen_0204c7e0(unsigned char* textWindow);
extern "C" void func_ov023_021f8120(void* arg0);
extern "C" void* func_ov011_021845f8(void* arg0, int arg1);
extern "C" void RemoveMenuObjectsInHeap_ov023_021f6844(void* objectList, int heapId);
struct Menu_ov004_02158dcc;
extern "C" void SetActiveMenuGrid_ov011_021849e0(struct Menu_ov004_02158dcc* menu, unsigned short gridId);
extern "C" void* func_ov023_021f6524(void* arg0, int arg1);
struct Struct_ov004_021698f4;
extern "C" void* ClearMenuGridCells_ov023_021f9c0c(struct Struct_ov004_021698f4* grid);
extern "C" void func_ov023_021fb274(void* arg0, int arg1);
extern "C" void func_ov004_02169658(void* arg0);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

struct SoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
struct Struct_ov004_0216986c {
#if defined(jpn)
 char unknown_0_[0x20];
#else
 char unknown1_0_[0x1a0];
#endif
 unsigned char unknown_1a0_; };
extern Struct_ov004_0216986c* gBattleRecordsMenu_ov004_02171030;
extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;

// USA: func_ov004_021698f4
extern "C" ARM int func_ov004_021698f4(void* arg0) {
    int var0 = 0;
    void* var1 = TYPE1_LOOKUP(arg0, 0x1f);
    if (!var1) return 0;

#if defined(jpn)
    void* var2 = func_ov004_02168fa4(arg0, 0x15);
#else
    void* var2 = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(arg0), 0x15);
    if (!var2 || func_ov023_021f6f10(var2) != 6) var2 = 0;
#endif

    if (var2) {
        unsigned char* var3 = (unsigned char*)var2 + 0x20;
        if (var3 && IsTextWindowOpen_0204c7e0(var3)) {
            func_ov023_021f8120(var2);
            void* var4 = func_ov011_021845f8(arg0, 2);
            if (var4) {
                RemoveMenuObjectsInHeap_ov023_021f6844(GetMenuObjectList_ov011_021849c8(arg0), 2);
                ((SafeAllocator*)((char*)var4 + 4))->Reset();
            }
            SetActiveMenuGrid_ov011_021849e0((struct Menu_ov004_02158dcc*)arg0, 0);
            void* var5 = func_ov023_021f6524(arg0, 0x64);
            if (var5) {
                ClearMenuGridCells_ov023_021f9c0c((struct Struct_ov004_021698f4*)var5);
                var0 = 1;
            }
        }
    }

    func_ov023_021fb274(var1, 2);
    func_ov004_02169658(arg0);
    QueueMenuScriptEntry_ov011_021848a0(arg0, 0x53);
    if (var0) {
        SetActiveMenuGrid_ov011_021849e0((struct Menu_ov004_02158dcc*)arg0, 0x64);
    }

    if (gBattleRecordsMenu_ov004_02171030->unknown_1a0_ != 0) {
        PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
    }
    gBattleRecordsMenu_ov004_02171030->unknown_1a0_ = 0;
    return 0;
}
