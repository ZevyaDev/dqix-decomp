#include <globaldefs.h>
#include "Resource/FontBankLoader.h"
#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "Resource/GameResources.h"
#include "NitroSDK/OverlayId.h"
#include "Input/Input.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
#define REGION_VALUE(j, u) (j)
#define data_ov002_0216d350 data_ov002_0216dacf
#define data_ov002_0216d368 data_ov002_0216dae7
#else
#define REGION_VALUE(j, u) (u)
#endif

struct Struct_ov002_02168d54_2;
struct Struct_ov002_02168d54_3;
struct Struct_ov002_02168d54_4;
struct Struct_ov002_02168d54_5;
struct Struct_ov002_02168d54_6;
struct Struct_ov002_02168d54_7;
struct Struct_ov002_02168d54_8;
struct Struct_ov002_02168d54_9;
struct Struct_ov002_0215624c_11;

extern "C" int GetResources_0200fb8c(int* gameState);
extern "C" void LoadOverlay_020a1940(unsigned int overlayId);
extern "C" void InitSkillPointAllocation_ov002_021682c0(char* menu);
void SetSubBrightness(GameResources* resources, int brightness, int duration);
extern "C" void* func_020d6c00(void);
extern "C" void SetGlobalFlags_020466e4(unsigned int* globalFlags, unsigned int mask);
extern "C" void SuspendMapDisplay_020dc2bc(void);
extern "C" void ClearSkillTable_0209a338(Struct_ov002_02168d54_2* table);
extern "C" void BuildSkillTable_0209a470(Struct_ov002_02168d54_3* table, SafeAllocator* allocator, Struct_ov002_02168d54_4* scriptData, int scriptSize);
int IsSubBrightnessTransitionActive(GameResources* resources);
extern "C" int func_ov013_021870f0(char* arg0);
extern "C" void func_ov013_02184360(char* arg0, int arg1);
extern "C" void func_ov013_02184cf0(char* arg0, SafeAllocator* arg1);
extern "C" int GetMemberListEntry_ov002_021574d4(void* menu, int listIndex);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" void func_ov013_02184b4c(char* arg0, GameObject* arg1);
extern "C" void UpdateSkillPointAllocationScreen_ov002_02168354(char* menu);
extern "C" void func_ov013_0218782c(char* arg0, int arg1, int arg2);
extern "C" void func_ov013_021870c0(void* arg0);
extern "C" void ShowLearnedSkillMessage_ov002_021685bc(char* menu);
extern "C" void UpdateLearnedSkillMessage_ov002_0216885c(char* menu);
extern "C" int GetMessageWindow_020421a0(void);
extern "C" void ResetMessageWindow_02043204(char* window);
extern "C" void CloseMessageWindow_02043124(void* window);
extern "C" void PushSubOverlay_020a1ef0(int subOverlayEntry);
extern "C" void ResetSelectionScript_0209fe9c(char* script);
extern "C" void LoadSelectionScript_0209fee4(Struct_ov002_02168d54_7* script, SafeAllocator* allocator, int scriptData, int scriptSize);
extern "C" void QueueSelectionScriptEntry_0209ff64(Struct_ov002_02168d54_5* script, int entryId);
extern "C" void UpdateSelectionScript_0209ff6c(Struct_ov002_02168d54_6* script);
extern "C" int IsSelectionScriptIdle_ov002_02168c00(unsigned char* script);
extern "C" void func_ov013_02186fa0(char* arg0);
extern "C" void func_ov002_021688f8(char* arg0);
extern "C" void DestroyStringList_020727ec(Struct_ov002_02168d54_8* stringList);
extern "C" void func_020e5280(void* arg0);
extern "C" void InitAccoladeDisplay_ov023_021eb138(char* display, int kind);
extern "C" void AllocateAccoladeDisplayBuffers_ov023_021eb080(char* display, SafeAllocator* allocator);
extern "C" void SetAccoladeDisplayEntries_ov023_021eb564(char* display, int entries, int entryCount);
extern "C" void DestroyAccoladeDisplay_ov023_021eb26c(void* display);
extern "C" void ColorEffect_ConfigureAlphaBlend(int control, unsigned int pixel1Source, unsigned int pixel2Source, unsigned int pixel1Alpha, unsigned int pixel2Alpha);
extern "C" void ClearGlobalFlags_020466f4(Struct_ov002_02168d54_9* globalFlags, unsigned int mask);
extern "C" void PopSubOverlay_020a1f4c(int isPreviousReloaded);
extern "C" void RestartMapDisplay_020dc2d0(int modeOverride);
extern "C" void RestoreMenuWindows_ov002_0215a938(char* menu);
extern "C" void ConfigureMenuCursors_ov002_02161cf0(char* menu);
extern "C" void SetNextTextWindowBGLayer_0205de24(Struct_ov002_0215624c_11* windowManager, unsigned char isSubScreen, unsigned char bgIndex);
extern "C" void OpenSkillPointsWindows_ov002_02160274(char* menu);

extern char data_ov002_0216d350;
extern char data_ov002_0216d368;

// USA: UpdateSkillPointAllocation_ov002_02168d54; JPN: func_ov002_021695d8
#if defined(jpn)
extern "C" ARM void func_ov002_021695d8(char* menu) {
#else
extern "C" ARM void UpdateSkillPointAllocation_ov002_02168d54(char* menu) {
#endif
    GameState* gameState = GameState::GetInstance();
    GameResources* resources = (GameResources*)GetResources_0200fb8c((int*)gameState);
    BackgroundLoader* loader = BackgroundLoader::GetInstance();

    if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 0) {
        menu[REGION_VALUE(0x228a, 0x2456)] = 1;
        LoadOverlay_020a1940(OVERLAY_ID(13));
        InitSkillPointAllocation_ov002_021682c0(menu);
        SetSubBrightness(resources, -0x10, 0xf);
        *(int*)(menu + REGION_VALUE(0x228c, 0x2458)) = loader->QueueLoadFile(&data_ov002_0216d350, NULL);
#if !defined(jpn)
        SetGlobalFlags_020466e4((unsigned int*)func_020d6c00(), 1);
        SuspendMapDisplay_020dc2bc();
#endif
    } else if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 1) {
        if (*(int*)(menu + REGION_VALUE(0x228c, 0x2458)) >= 0) {
            if (loader->GetTaskStatus(*(int*)(menu + REGION_VALUE(0x228c, 0x2458))) != 0) {
                void* skillFile;
                unsigned int skillFileSize;
                loader->GetLoadedFileByID(*(int*)(menu + REGION_VALUE(0x228c, 0x2458)), &skillFile, &skillFileSize);
                ClearSkillTable_0209a338((Struct_ov002_02168d54_2*)(menu + REGION_VALUE(0x2274, 0x243c)));
                BuildSkillTable_0209a470((Struct_ov002_02168d54_3*)(menu + REGION_VALUE(0x2274, 0x243c)), (SafeAllocator*)(menu + REGION_VALUE(0x7b4, 0x850)), (Struct_ov002_02168d54_4*)skillFile, skillFileSize);
                loader->RemoveTask(*(int*)(menu + REGION_VALUE(0x228c, 0x2458)));
                *(int*)(menu + REGION_VALUE(0x228c, 0x2458)) = -1;
            }
        } else if (!IsSubBrightnessTransitionActive(resources)) {
#if defined(jpn)
            SetGlobalFlags_020466e4((unsigned int*)func_020d6c00(), 1);
            SuspendMapDisplay_020dc2bc();
#endif
            (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)))++;
        }
    } else if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 2) {
        if (func_ov013_021870f0(menu + REGION_VALUE(0x1bc8, 0x1d04))) {
            (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)))++;
        }
    } else if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 3) {
        SetSubBrightness(resources, 0, 0xf);
        (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)))++;
    } else if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 4) {
        if (!IsSubBrightnessTransitionActive(resources)) {
            ((SafeAllocator*)(menu + REGION_VALUE(0x78c, 0x828)))->Reset();
            func_ov013_02184360(menu + REGION_VALUE(0x1c20, 0x1d70), 0);
            func_ov013_02184cf0(menu + REGION_VALUE(0x1c20, 0x1d70), (SafeAllocator*)(menu + REGION_VALUE(0x78c, 0x828)));
            *(int*)(menu + REGION_VALUE(0x1c38, 0x1d88)) = *(int*)(menu + REGION_VALUE(0x19c0, 0x1a68));
            *(short*)(menu + REGION_VALUE(0x1c3c, 0x1d8c)) = 0;
            GameObject* member = GetPartyMemberBaseByIndex_0200ff1c(gameState, GetMemberListEntry_ov002_021574d4(menu, *(short*)(menu + REGION_VALUE(0x1ad0, 0x1c08))));
            if (member) {
                func_ov013_02184b4c(menu + REGION_VALUE(0x1c20, 0x1d70), member);
            }
            (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)))++;
        }
    } else if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 5) {
        UpdateSkillPointAllocationScreen_ov002_02168354(menu);
#if !defined(jpn)
        int skillRow = *(int*)(menu + 0x23cc);
        int memberIndex = GetMemberListEntry_ov002_021574d4(menu, *(short*)(menu + REGION_VALUE(0x1ad0, 0x1c08)));
        func_ov013_0218782c(menu + REGION_VALUE(0x1bc8, 0x1d04), (signed char)memberIndex, (unsigned char)skillRow);
        func_ov013_021870c0(menu + REGION_VALUE(0x1bc8, 0x1d04));
#endif
    } else if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 6) {
#if !defined(jpn)
        func_ov013_021870c0(menu + REGION_VALUE(0x1bc8, 0x1d04));
#endif
        ShowLearnedSkillMessage_ov002_021685bc(menu);
    } else if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 7) {
#if !defined(jpn)
        func_ov013_021870c0(menu + REGION_VALUE(0x1bc8, 0x1d04));
#endif
        UpdateLearnedSkillMessage_ov002_0216885c(menu);
    } else if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 8) {
#if !defined(jpn)
        func_ov013_021870c0(menu + REGION_VALUE(0x1bc8, 0x1d04));
#endif
        char* messageWindow = (char*)GetMessageWindow_020421a0();
        if (*(int*)(messageWindow + REGION_VALUE(0x868, 0x998)) != 0) {
            messageWindow[REGION_VALUE(0x17de, 0x19ae)] = 0;
            if (*(int*)(messageWindow + REGION_VALUE(0x870, 0x9a0)) != 3) {
                return;
            }
            if (!g_keyManager.TestKeysPressed(0x203) && !g_touchInput.IsPressed()) {
                return;
            }
        }
        ResetMessageWindow_02043204(messageWindow);
        CloseMessageWindow_02043124(messageWindow);
        FontLoader_0208cb08* fontLoader = GetFontLoader_02094a00();
        ClearLoadedFontSetForSize_02094b3c(fontLoader, 0xc);
        CancelFontLoad_02094ab0(fontLoader);
        menu[REGION_VALUE(0x2288, 0x2454)] = 0;
        menu[REGION_VALUE(0x2289, 0x2455)] = 0;
        (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)))++;
        SetSubBrightness(resources, -0x10, 0xf);
        menu[REGION_VALUE(0x228a, 0x2456)] = 0;
        PushSubOverlay_020a1ef0(1);
        menu[REGION_VALUE(0x22a2, 0x2472)] = 1;
        menu[REGION_VALUE(0x1afb, 0x1c33)] = 1;
        menu[REGION_VALUE(0x22bf, 0x248f)] = 1;
        *(int*)(menu + REGION_VALUE(0x228c, 0x2458)) = loader->QueueLoadFile(&data_ov002_0216d368, NULL);
    } else if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 9) {
#if !defined(jpn)
        func_ov013_021870c0(menu + REGION_VALUE(0x1bc8, 0x1d04));
#endif
        if (loader->GetTaskStatus(*(int*)(menu + REGION_VALUE(0x228c, 0x2458))) != 0) {
            void* scriptFile;
            unsigned int scriptFileSize;
            loader->GetLoadedFileByID(*(int*)(menu + REGION_VALUE(0x228c, 0x2458)), &scriptFile, &scriptFileSize);
            ((SafeAllocator*)(menu + REGION_VALUE(0x78c, 0x828)))->Reset();
            *(char**)(menu + REGION_VALUE(0x2290, 0x2460)) = (char*)((SafeAllocator*)(menu + REGION_VALUE(0x78c, 0x828)))->Allocate(0xd0);
            ResetSelectionScript_0209fe9c(*(char**)(menu + REGION_VALUE(0x2290, 0x2460)));
            LoadSelectionScript_0209fee4(*(Struct_ov002_02168d54_7**)(menu + REGION_VALUE(0x2290, 0x2460)), (SafeAllocator*)(menu + REGION_VALUE(0x78c, 0x828)), (int)scriptFile, scriptFileSize);
            loader->RemoveTask(*(int*)(menu + REGION_VALUE(0x228c, 0x2458)));
            *(int*)(menu + REGION_VALUE(0x228c, 0x2458)) = -1;
            QueueSelectionScriptEntry_0209ff64(*(Struct_ov002_02168d54_5**)(menu + REGION_VALUE(0x2290, 0x2460)), 100);
            do {
                UpdateSelectionScript_0209ff6c(*(Struct_ov002_02168d54_6**)(menu + REGION_VALUE(0x2290, 0x2460)));
            } while (!IsSelectionScriptIdle_ov002_02168c00(*(unsigned char**)(menu + REGION_VALUE(0x2290, 0x2460))));
            (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)))++;
        }
    } else if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 0xa) {
#if !defined(jpn)
        func_ov013_021870c0(menu + REGION_VALUE(0x1bc8, 0x1d04));
#endif
        if (!IsSubBrightnessTransitionActive(resources)) {
            func_ov013_02186fa0(menu + REGION_VALUE(0x1bc8, 0x1d04));
            ((SafeAllocator*)(menu + REGION_VALUE(0x7b4, 0x850)))->Reset();
            (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)))++;
        }
    } else if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 0xb) {
        func_ov002_021688f8(menu);
    } else if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 0xc) {
#if !defined(jpn)
        if (*(Struct_ov002_02168d54_8**)(menu + 0x2448) != NULL) {
            DestroyStringList_020727ec(*(Struct_ov002_02168d54_8**)(menu + 0x2448));
        }
        *(void**)(menu + 0x2448) = NULL;
        if (*(void**)(menu + 0x244c) != NULL) {
            func_020e5280(*(void**)(menu + 0x244c));
        }
        *(void**)(menu + 0x244c) = NULL;
#endif
        ((SafeAllocator*)(menu + REGION_VALUE(0x7c8, 0x864)))->Reset();
        *(char**)(menu + REGION_VALUE(0x2298, 0x2468)) = (char*)((SafeAllocator*)(menu + REGION_VALUE(0x7c8, 0x864)))->Allocate(0x44c);
        InitAccoladeDisplay_ov023_021eb138(*(char**)(menu + REGION_VALUE(0x2298, 0x2468)), 7);
        AllocateAccoladeDisplayBuffers_ov023_021eb080(*(char**)(menu + REGION_VALUE(0x2298, 0x2468)), (SafeAllocator*)(menu + REGION_VALUE(0x7c8, 0x864)));
        SetAccoladeDisplayEntries_ov023_021eb564(*(char**)(menu + REGION_VALUE(0x2298, 0x2468)), *(int*)(menu + REGION_VALUE(0x229c, 0x246c)), *(unsigned char*)(menu + REGION_VALUE(0x22a0, 0x2470)));
        char* accoladeDisplay = *(char**)(menu + REGION_VALUE(0x2298, 0x2468));
        if (*(unsigned char*)(menu + REGION_VALUE(0x22a1, 0x2471)) != 0) {
            *(unsigned short*)(accoladeDisplay + 0x438) |= 0x400;
        } else {
            *(unsigned short*)(accoladeDisplay + 0x438) &= ~0x400;
        }
        (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)))++;
    } else if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 0xd) {
        if (*(unsigned short*)(*(char**)(menu + REGION_VALUE(0x2298, 0x2468)) + 0x438) & 4) {
            (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)))++;
        }
    } else if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 0xe) {
        menu[REGION_VALUE(0x22a2, 0x2472)] = 0;
        DestroyAccoladeDisplay_ov023_021eb26c(*(void**)(menu + REGION_VALUE(0x2298, 0x2468)));
        ((SafeAllocator*)(menu + REGION_VALUE(0x78c, 0x828)))->Reset();
        ((SafeAllocator*)(menu + REGION_VALUE(0x7c8, 0x864)))->Reset();
        *(void**)(menu + REGION_VALUE(0x2298, 0x2468)) = NULL;
        *(int*)(menu + REGION_VALUE(0x229c, 0x246c)) = 0;
        menu[REGION_VALUE(0x22a0, 0x2470)] = 0;
        menu[REGION_VALUE(0x22a1, 0x2471)] = 0;
        (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)))++;
    } else if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 0xf) {
        FontLoader_0208cb08* fontLoader = GetFontLoader_02094a00();
        ClearLoadedFontSets_02094b40(fontLoader);
        RequestSingleFontLoad_02094b30(fontLoader, 100, 0);
        (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)))++;
    } else if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 0x10) {
        if (UpdateFontLoad_02094b4c(GetFontLoader_02094a00())) {
            *(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) = 100;
            ColorEffect_ConfigureAlphaBlend(0x04000050, 2, 1, 10, 6);
        }
    } else if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 100) {
        ClearGlobalFlags_020466f4((Struct_ov002_02168d54_9*)func_020d6c00(), 1);
        PopSubOverlay_020a1f4c(1);
        menu[REGION_VALUE(0x1afb, 0x1c33)] = 0;
        menu[REGION_VALUE(0x22bf, 0x248f)] = 0;
        RestartMapDisplay_020dc2d0(0);
        *(int*)(menu + REGION_VALUE(0x22ac, 0x247c)) |= 2;
        menu[REGION_VALUE(0x22aa, 0x247a)] = 0;
        (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)))++;
    } else if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 101) {
        if (!(*(int*)(menu + REGION_VALUE(0x22ac, 0x247c)) & 2)) {
            (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)))++;
        }
    } else if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 102) {
        (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)))++;
    } else if (*(int*)(menu + REGION_VALUE(0x1a88, 0x1bc0)) == 103) {
        RestoreMenuWindows_ov002_0215a938(menu);
        *(int*)(menu + REGION_VALUE(0x1a80, 0x1bb8)) = REGION_VALUE(0x20, 0x1f);
        ConfigureMenuCursors_ov002_02161cf0(menu);
        SetNextTextWindowBGLayer_0205de24((Struct_ov002_0215624c_11*)(menu + REGION_VALUE(0xe20, 0xec8)), 0, 2);
        OpenSkillPointsWindows_ov002_02160274(menu);
    }
}
