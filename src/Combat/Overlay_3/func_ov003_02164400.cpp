#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "std_library_functions.h"
#include "Resource/GameResources.h"
#include "Input/Input.h"
#include "Filesystem/FileIO.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

#if defined(jpn)
#define REGIONAL_OFFSET(jp, us) jp
#else
#define REGIONAL_OFFSET(jp, us) us
#endif
#define HI(x) REGIONAL_OFFSET((x) - 0x1d8, x)
#define LO(x) REGIONAL_OFFSET((x) - 0x118, x)
enum { Enum_ov003_02164400_55 = REGIONAL_OFFSET(0x1b, 0x37) };

struct MenuLayout_0207fdcc_2 { char unknown_0_[REGIONAL_OFFSET(0x2a, 0x36)]; unsigned short cursorTextId_36_; };

struct MenuLayout_0207fe44;
struct GlobalFlags_02038598_4;
struct KeyRepeat_02081f20_2;
struct SaveProgress_020a9ea4;
struct MenuLayout_02081198;
struct MenuLayout_02081164;
struct Struct_ov003_02164400;
struct Queue_020469f8;
struct QueueNode_020469f8_2;
struct LocalWireless_0202bad4_2;
struct FoundHost_0202bad4;
struct Random;
struct SoundEffectManager_02108760;

extern "C" void* func_020d6c00(void);
extern "C" int* GetNoticeQueue_020936f8(void);
extern "C" void* func_0202ae18(void);

extern "C" void OpenPattyMenuYesNoWindow_ov003_021612c0(void* pattyMenu);
extern "C" int UpdatePattyMenuYesNoChoice_ov003_02161344(void* pattyMenu);
extern "C" int IsPattyPavoMenuCancelPressed_ov003_02160a68(void* pattyMenu);
extern "C" int IsPattyMenuConfirmPressed_ov003_02160854(void* pattyMenu);
extern "C" void UpdateVisitWorldEntriesFromFoundHosts_ov003_0215f698(void* entries, void* entryCount);
struct Struct_ov003_02164400_2;
extern "C" void* CopyVisitWorldEntry_ov003_0215f650(struct Struct_ov003_02164400_2* destination, struct Struct_ov003_02164400_2* source);
extern "C" void RefreshVisitWorldList_ov003_021666c4(void* pattyMenu);
extern "C" void UpdateVisitWorldListPage_ov003_0216664c(void* pattyMenu);
extern "C" void RestoreStoredMemberNames_ov003_02160344(void* pattyMenu);
extern "C" void StartLocalWirelessHostSearch_ov017_021c36a0(void);
extern "C" void ResetLocalWirelessJoinTask_ov017_021aeedc(struct Struct_ov003_02164400* task);
extern "C" void PrependToQueue_020469f8(struct Queue_020469f8* queue, struct QueueNode_020469f8_2* node);

extern "C" void CloseMenuLayoutWindows_0207fe44(struct MenuLayout_0207fe44* menuLayout);
extern "C" void StopNoticeQueue_020939fc(unsigned char* noticeQueue);
extern "C" void SetGlobalFlags_020466e4(unsigned int* globalFlags, unsigned int mask);
extern "C" void ResetSaveProgress_020a9ea4(struct SaveProgress_020a9ea4* progress);
extern "C" void ClearGlobalFlags_020466f4(struct GlobalFlags_02038598_4* globalFlags, unsigned int mask);
extern "C" int IsMenuLayoutTextWindowOpen_020811e8(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" void CloseMenuLayoutWindow_0207fdcc(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" void SetMenuLayoutWindowTextColor_02080cec(void* menuLayout, int windowId, int color);
extern "C" void CenterMenuLayoutText_0208108c(void* menuLayout, int textId);
extern "C" void OpenMenuLayoutWindow_020813ec(void* menuLayout, int windowId);
extern "C" void ResetKeyRepeat_0208203c(struct KeyRepeat_02081f20_2* keyRepeat);
extern "C" void StartNoticeQueue_020939dc(void* noticeQueue);
extern "C" void StopLocalWireless_0202b0f4(int* wireless);
extern "C" void* GetMessageWindow_020421a0(void);
extern "C" int UpdateSaveProgress_020aad1c(int progress, int scratchBuffer, int saveOptions, int isQuickSave);
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern "C" short GetMenuLayoutWindowFirstSelectableTextId_02080468(void* menuLayout, int windowId);
extern "C" void SetMenuLayoutWindowTransparent_02081198(struct MenuLayout_02081198* menuLayout, int windowId, int isTransparent);
extern "C" void SetMenuLayoutWindowFrameless_02081164(struct MenuLayout_02081164* menuLayout, int windowId, int isFrameless);
extern "C" int GetFoundHostCount_0202bae4(void* wireless);
extern "C" struct FoundHost_0202bad4* GetFoundHost_0202bad4(struct LocalWireless_0202bad4_2* wireless, int hostIndex);
struct Random* GetBTRandom(void);
int NextRandomMax(struct Random* random, int maximum);
extern "C" void HideMenuLayoutWindowTexts_02080b54(void* menuLayout, int windowId);
extern "C" int ShowMenuLayoutText_02080b40(void* menuLayout, int textId);
extern "C" struct TextWindow_0207fdcc* FindMenuLayoutWindow_02081da8(struct MenuLayout_0207fdcc_2*, int);
extern "C" int IsTextWindowReady_0204c7cc(unsigned char* textWindow);

extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;

struct Struct_ov003_02164400_3 { char unknown_0_[REGIONAL_OFFSET(0x7fb, 0x9ca)]; unsigned char hasNextPageMarker_9ca_; };

struct Struct_ov003_02164400_4 { unsigned char isFound_0_0_ : 1; unsigned char memberCount_0_1_ : 6; unsigned char isListed_0_7_ : 1; };
struct Struct_ov003_02164400_2 {
    unsigned char isFound_0_0_ : 1;
    unsigned char memberCount_0_1_ : 6;
    unsigned char isListed_0_7_ : 1;
    char name_1_[REGIONAL_OFFSET(0x14, 0x30)];
    unsigned char hostId_31_[6];
};

static inline int inline_ov003_02164400(unsigned char* arg0, unsigned int arg1) {
    return (*(unsigned int*)(arg0 + HI(0x464)) & arg1) != 0;
}

static inline void SwapEntries_020def98(struct Struct_ov003_02164400_2* firstEntry, struct Struct_ov003_02164400_2* secondEntry) {
    struct Struct_ov003_02164400_2 savedEntry = *secondEntry;
    CopyVisitWorldEntry_ov003_0215f650(secondEntry, firstEntry);
    CopyVisitWorldEntry_ov003_0215f650(firstEntry, &savedEntry);
}

// USA: UpdateVisitWorld_ov003_02164400
extern "C" ARM void UpdateVisitWorld_ov003_02164400(unsigned char* pattyMenu) {
    unsigned char* selectedEntry;
    void* globalFlags;
    int* noticeQueue;
    void* wireless;
    struct MenuLayout_0207fdcc_2* menuLayout;
    short* messageIds;
    unsigned char step;
    int isRedrawn;
    globalFlags = func_020d6c00();
    noticeQueue = GetNoticeQueue_020936f8();
    wireless = func_0202ae18();
    step = pattyMenu[HI(0x4a4)];
    menuLayout = *(struct MenuLayout_0207fdcc_2**)(pattyMenu + LO(0x324));
    messageIds = (short*)(pattyMenu + HI(0x484));

    if (step == 0) {
        OpenPattyMenuYesNoWindow_ov003_021612c0(pattyMenu);
        pattyMenu[HI(0x4a4)] = 1;
        return;
    }
    if (step == 1) {
        int answer = UpdatePattyMenuYesNoChoice_ov003_02161344(pattyMenu);
        if (answer != -1) {
            if (answer == 1) {
                pattyMenu[HI(0x4a4)] = 2;
                CloseMenuLayoutWindows_0207fe44((struct MenuLayout_0207fe44*)menuLayout);
                StopNoticeQueue_020939fc((unsigned char*)noticeQueue);
            }
        } else {
            *(short*)(pattyMenu + HI(0x488)) = 0x19;
            *(short*)(pattyMenu + HI(0x48a)) = 0xa6;
            *(short*)(pattyMenu + HI(0x474)) = 0xa6;
            messageIds[0] = 5;
            messageIds[1] = 1;
            pattyMenu[HI(0x4a3)] = 0xa;
            pattyMenu[HI(0x4a4)] = 1;
        }
        return;
    }
    if (step == 2) {
        messageIds[0] = 0x35;
        pattyMenu[HI(0x4a4)] = 3;
        if (pattyMenu[HI(0x4be)] == 0) return;
        *(short*)(pattyMenu + HI(0x484)) = 6;
        pattyMenu[HI(0x4a4)] = 5;
        return;
    }
    if (step == 3) {
        OpenPattyMenuYesNoWindow_ov003_021612c0(pattyMenu);
        pattyMenu[HI(0x4a4)] = 4;
        return;
    }
    if (step == 4) {
        int answer = UpdatePattyMenuYesNoChoice_ov003_02161344(pattyMenu);
        if (answer != -1) {
            if (answer == 1) {
                messageIds[0] = 0x1a;
                pattyMenu[HI(0x4a4)] = 0xb;
            }
        } else {
            messageIds[0] = 0x34;
            messageIds[1] = 1;
            pattyMenu[HI(0x4a3)] = 0xa;
            pattyMenu[HI(0x4a4)] = 0;
        }
        return;
    }
    if (step == 0xb) {
        if (BackgroundLoader::GetInstance()->GetNumQueuedTasks() != 0) return;
        SetGlobalFlags_020466e4((unsigned int*)func_020d6c00(), 0x80);
        ResetSaveProgress_020a9ea4((struct SaveProgress_020a9ea4*)(pattyMenu + HI(0x4b4)));
        pattyMenu[HI(0x4a4)] = 0xc;
        return;
    }
    if (step == 0xc) {
        *(unsigned int*)(pattyMenu + HI(0x464)) |= 0x2000000;
        BackgroundLoader::AddLockGlobal();
        BackgroundLoader::FreeAllocationsGlobal();
        if (UpdateSaveProgress_020aad1c((int)(pattyMenu + HI(0x4b4)), (int)&g_fileScratchSpace, 0xa, 0) == 1) {
            pattyMenu[HI(0x4be)] = 1;
            *(unsigned int*)(pattyMenu + HI(0x464)) &= ~0x2000000u;
            *(short*)(pattyMenu + HI(0x484)) = 0x30;
            *(short*)(pattyMenu + HI(0x486)) = 6;
            pattyMenu[HI(0x4a4)] = 5;
            ClearGlobalFlags_020466f4((struct GlobalFlags_02038598_4*)func_020d6c00(), 0x80);
        }
        BackgroundLoader::RemoveLockGlobal();
        return;
    }
    if (step == 5) {
        if (IsMenuLayoutTextWindowOpen_020811e8(menuLayout, 0x10) != 0) {
            *(int*)(pattyMenu + HI(0x45c)) = 0;
            CloseMenuLayoutWindow_0207fdcc(menuLayout, 0x10);
            *(unsigned int*)(pattyMenu + HI(0x464)) |= 0x180000;
        } else {
            memset(pattyMenu, 0, LO(0x226));
            *(short*)(pattyMenu + LO(0x226)) = 0;
            SetMenuLayoutWindowTextColor_02080cec(menuLayout, 0xf, 0xf);
#if !defined(jpn)
            CenterMenuLayoutText_0208108c(menuLayout, 0x43);
            CenterMenuLayoutText_0208108c(menuLayout, 0x44);
#endif
            OpenMenuLayoutWindow_020813ec(menuLayout, 0xf);
            ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)(pattyMenu + LO(0x308)));
            *(void**)(pattyMenu + HI(0x470)) = 0;
            pattyMenu[HI(0x4a4)] = 6;
            StopLocalWireless_0202b0f4((int*)wireless);
            StopNoticeQueue_020939fc((unsigned char*)noticeQueue);
            StartLocalWirelessHostSearch_ov017_021c36a0();
            *(short*)(pattyMenu + HI(0x476)) = 0;
            *(short*)(pattyMenu + HI(0x478)) = 0;
            StartNoticeQueue_020939dc((unsigned char*)noticeQueue);
            ClearGlobalFlags_020466f4((struct GlobalFlags_02038598_4*)globalFlags, 0x20);
        }
        return;
    }
    if (step == 6) {
        *(void**)(pattyMenu + HI(0x470)) = 0;
        UpdateVisitWorldEntriesFromFoundHosts_ov003_0215f698(pattyMenu, pattyMenu + LO(0x226));
        if (*(short*)(pattyMenu + LO(0x226)) != 0) {
            *(unsigned short*)(pattyMenu + HI(0x476)) = *(unsigned short*)(pattyMenu + HI(0x476)) + *(int*)(pattyMenu + HI(0x460));
            *(short*)(pattyMenu + HI(0x478)) = 0;
            if (*(unsigned short*)(pattyMenu + HI(0x476)) > 0x3c) {
                messageIds[0] = 0xa;
                CloseMenuLayoutWindow_0207fdcc(menuLayout, 0xf);
                pattyMenu[HI(0x4a4)] = 7;
                return;
            }
        } else {
            *(short*)(pattyMenu + HI(0x476)) = 0;
            *(unsigned short*)(pattyMenu + HI(0x478)) = *(unsigned short*)(pattyMenu + HI(0x478)) + *(int*)(pattyMenu + HI(0x460));
            if (*(unsigned short*)(pattyMenu + HI(0x478)) > 0x12c) {
                SetMenuLayoutWindowTextColor_02080cec(menuLayout, 0xf, 2);
                OpenMenuLayoutWindow_020813ec(menuLayout, 0xf);
                CloseMenuLayoutWindows_0207fe44((struct MenuLayout_0207fe44*)menuLayout);
                *(unsigned int*)(pattyMenu + HI(0x464)) |= 0x80000;
                messageIds[0] = 7;
                messageIds[1] = 1;
                pattyMenu[HI(0x4a3)] = 0xa;
                pattyMenu[HI(0x4a4)] = 0;
                StopLocalWireless_0202b0f4((int*)wireless);
                StopNoticeQueue_020939fc((unsigned char*)noticeQueue);
                return;
            }
        }
        if (IsPattyPavoMenuCancelPressed_ov003_02160a68(pattyMenu) == 0) return;
        {
            ((struct Struct_ov003_02164400_3*)((char*)GetMessageWindow_020421a0() + 0x1000))->hasNextPageMarker_9ca_ = 1;
        }
        CloseMenuLayoutWindows_0207fe44((struct MenuLayout_0207fe44*)menuLayout);
        *(unsigned int*)(pattyMenu + HI(0x464)) |= 0x80000;
        messageIds[0] = 9;
        messageIds[1] = 1;
        pattyMenu[HI(0x4a3)] = 0xa;
        pattyMenu[HI(0x4a4)] = 0;
        StopLocalWireless_0202b0f4((int*)wireless);
        StopNoticeQueue_020939fc((unsigned char*)noticeQueue);
        return;
    }
    if (step == 7) {
        short* entryCount = (short*)(pattyMenu + LO(0x226));
        while (*(short*)(pattyMenu + LO(0x226)) > 8) {
            struct Random* random = GetBTRandom();
            int removedIndex = NextRandomMax(random, *(short*)(pattyMenu + LO(0x226)));
            int i;
            memset(pattyMenu + removedIndex * Enum_ov003_02164400_55, 0, Enum_ov003_02164400_55);
            *entryCount = *entryCount - 1;
            for (i = removedIndex; i != *(short*)(pattyMenu + LO(0x226)); ) {
                CopyVisitWorldEntry_ov003_0215f650((struct Struct_ov003_02164400_2*)(pattyMenu + i * Enum_ov003_02164400_55), (struct Struct_ov003_02164400_2*)(pattyMenu + (i + 1) * Enum_ov003_02164400_55));
                i++;
                pattyMenu[i * Enum_ov003_02164400_55] &= ~0x80;
            }
        }

        {
            struct Struct_ov003_02164400_2* entries = (struct Struct_ov003_02164400_2*)pattyMenu;
            short j;
            int i;
            for (i = 0; i < ((short*)pattyMenu)[REGIONAL_OFFSET(0x87, 0x113)] - 1; i = (short)(i + 1)) {
                struct Struct_ov003_02164400_2* otherEntry;
                struct Struct_ov003_02164400_2* entry = &entries[(short)i];
                for (j = i + 1; j < *(short*)(pattyMenu + LO(0x226)); j++) {
                    otherEntry = &entries[j];
                    if (strcmp(entry->name_1_, otherEntry->name_1_) == 1) {
                        SwapEntries_020def98(entry, otherEntry);
                    }
                }
            }
            for (i = 0; i < ((short*)pattyMenu)[REGIONAL_OFFSET(0x87, 0x113)] - 1; i = (short)(i + 1)) {
                struct Struct_ov003_02164400_2* otherEntry;
                struct Struct_ov003_02164400_2* entry = &entries[(short)i];
                for (j = i + 1; j < *(short*)(pattyMenu + LO(0x226)); j++) {
                    otherEntry = &entries[j];
                    if (strcmp(entry->name_1_, otherEntry->name_1_) == 0 && entry->memberCount_0_1_ < otherEntry->memberCount_0_1_) {
                        struct Struct_ov003_02164400_2 savedEntry = *otherEntry;
                        CopyVisitWorldEntry_ov003_0215f650(otherEntry, entry);
                        CopyVisitWorldEntry_ov003_0215f650(entry, &savedEntry);
                    }
                }
            }
        }

        {
        short* windowId = (short*)0 + 7;
        SetMenuLayoutWindowTransparent_02081198((struct MenuLayout_02081198*)menuLayout, (int)windowId, 1);
        SetMenuLayoutWindowFrameless_02081164((struct MenuLayout_02081164*)menuLayout, (int)windowId, 1);
        OpenMenuLayoutWindow_020813ec(menuLayout, (int)windowId);
        }
        *(unsigned int*)(pattyMenu + HI(0x464)) |= 0x180000;
        *(short*)(pattyMenu + HI(0x488)) = 0x10;
        {
            short firstTextId = GetMenuLayoutWindowFirstSelectableTextId_02080468(menuLayout, *(short*)(pattyMenu + HI(0x488)));
            *(short*)(pattyMenu + HI(0x496)) = firstTextId;
            *(short*)(pattyMenu + HI(0x474)) = firstTextId;
        }
        menuLayout->cursorTextId_36_ = *(short*)(pattyMenu + HI(0x496));
        pattyMenu[HI(0x4a0)] = 0;
        RefreshVisitWorldList_ov003_021666c4(pattyMenu);
        ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)(pattyMenu + LO(0x308)));
        *(void**)(pattyMenu + HI(0x470)) = 0;
        pattyMenu[HI(0x4a4)] = 8;
        *(short*)(pattyMenu + HI(0x478)) = 0;
        return;
    }
    if (step == 8) {
        *(unsigned int*)(pattyMenu + HI(0x464)) |= 1;
        *(void**)(pattyMenu + HI(0x470)) = pattyMenu + HI(0x496);
        UpdateVisitWorldListPage_ov003_0216664c(pattyMenu);
        *(unsigned short*)(pattyMenu + HI(0x478)) = *(unsigned short*)(pattyMenu + HI(0x478)) + *(int*)(pattyMenu + HI(0x460));
        isRedrawn = 0;
        if (*(unsigned short*)(pattyMenu + HI(0x478)) > 0x3c) {
            RefreshVisitWorldList_ov003_021666c4(pattyMenu);
            *(unsigned short*)(pattyMenu + HI(0x478)) = *(unsigned short*)(pattyMenu + HI(0x478)) - 0x3c;
            isRedrawn = 1;
        }
        UpdateVisitWorldEntriesFromFoundHosts_ov003_0215f698(pattyMenu, pattyMenu + LO(0x226));
        if (isRedrawn == 0 && inline_ov003_02164400(pattyMenu, 0x1000000)) {
            RefreshVisitWorldList_ov003_021666c4(pattyMenu);
        }
        if (IsPattyMenuConfirmPressed_ov003_02160854(pattyMenu) != 0) {
            int firstTextId = GetMenuLayoutWindowFirstSelectableTextId_02080468(menuLayout, *(short*)(pattyMenu + HI(0x488)));
            *(short*)(pattyMenu + HI(0x498)) = *(short*)(pattyMenu + HI(0x496)) - firstTextId;
            *(short*)(pattyMenu + HI(0x498)) = *(short*)(pattyMenu + HI(0x498)) + (((signed char)pattyMenu[HI(0x4a0)]) << 2);
            if (*(short*)(pattyMenu + HI(0x498)) < *(short*)(pattyMenu + LO(0x226))) {
                PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
                ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)(pattyMenu + LO(0x308)));
                *(void**)(pattyMenu + HI(0x470)) = 0;
                struct Struct_ov003_02164400_4* selectedEntry = (struct Struct_ov003_02164400_4*)(pattyMenu + (*(short*)(pattyMenu + HI(0x498))) * Enum_ov003_02164400_55);
                int freeSlotCount = 4 - selectedEntry->memberCount_0_1_;
                if (selectedEntry->isFound_0_0_ == 0) {
                    messageIds[0] = 0x37;
                    pattyMenu[HI(0x4a4)] = 5;
                } else if (freeSlotCount == 0) {
                    messageIds[0] = 0x33;
                    pattyMenu[HI(0x4a4)] = 5;
                } else {
                    ((struct Struct_ov003_02164400_3*)((char*)GetMessageWindow_020421a0() + 0x1000))->hasNextPageMarker_9ca_ = 0;
                    messageIds[0] = 0xb;
                    pattyMenu[HI(0x4a4)] = 9;
                }
                *(unsigned int*)(pattyMenu + HI(0x464)) |= 4;
                return;
            }
        }
        if (IsPattyPavoMenuCancelPressed_ov003_02160a68(pattyMenu) == 0) return;
        CloseMenuLayoutWindows_0207fe44((struct MenuLayout_0207fe44*)menuLayout);
        messageIds[0] = 1;
        pattyMenu[HI(0x4a3)] = 0xa;
        pattyMenu[HI(0x4a4)] = 0;
        *(unsigned int*)(pattyMenu + HI(0x464)) = (*(unsigned int*)(pattyMenu + HI(0x464)) | 0x80000) & ~0xf00000u;
        StopLocalWireless_0202b0f4((int*)wireless);
        StopNoticeQueue_020939fc((unsigned char*)noticeQueue);
        return;
    }
    if (step == 9) {
        OpenPattyMenuYesNoWindow_ov003_021612c0(pattyMenu);
        pattyMenu[HI(0x4a4)] = 0xa;
        return;
    }
    if (step == 0xa) {
        int answer = UpdatePattyMenuYesNoChoice_ov003_02161344(pattyMenu);
        if (answer != -1) {
            if (answer == 1) {
                *(short*)(pattyMenu + HI(0x47a)) = 0;
                pattyMenu[HI(0x4a4)] = 0xd;
                messageIds[0] = 0x38;
                *(unsigned int*)(pattyMenu + HI(0x464)) |= 4;
                CloseMenuLayoutWindow_0207fdcc(menuLayout, 0x10);
                CloseMenuLayoutWindow_0207fdcc(menuLayout, 0xe);
                *(unsigned int*)(pattyMenu + HI(0x464)) |= 0x80000;
            }
        } else {
            messageIds[0] = 0xc;
            pattyMenu[HI(0x4a4)] = 5;
        }
        return;
    }
    if (step == 0xd) {
        if (*(unsigned short*)(pattyMenu + HI(0x47a)) == 0) {
            *(short*)(pattyMenu + HI(0x488)) = 0x11;
            HideMenuLayoutWindowTexts_02080b54(menuLayout, 0x11);
            ShowMenuLayoutText_02080b40(menuLayout, 0x51);
#if !defined(jpn)
            CenterMenuLayoutText_0208108c(menuLayout, 0x51);
#endif
            OpenMenuLayoutWindow_020813ec(menuLayout, *(short*)(pattyMenu + HI(0x488)));
            ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)(pattyMenu + LO(0x308)));
            *(void**)(pattyMenu + HI(0x470)) = 0;
            *(unsigned short*)(pattyMenu + HI(0x47a)) = *(unsigned short*)(pattyMenu + HI(0x47a)) + 1;
        }
        void* textWindow = FindMenuLayoutWindow_02081da8(menuLayout, 0x11);
        if (textWindow == 0) {
            *(short*)(pattyMenu + HI(0x484)) = 0x30;
            pattyMenu[HI(0x4a4)] = pattyMenu[HI(0x4a4)] + 1;
            *(short*)(pattyMenu + HI(0x47a)) = 0;
            pattyMenu[HI(0x4a4)] = 0xe;
        }
        if (IsTextWindowReady_0204c7cc((unsigned char*)textWindow) == 0) return;
        *(short*)(pattyMenu + HI(0x47a)) = 0;
        pattyMenu[HI(0x4a4)] = 0xe;
        return;
    }
    if (step == 0xe) {
        int isGivingUp = 0;
        if (*(unsigned short*)(pattyMenu + HI(0x47a)) > 0x78 || IsPattyPavoMenuCancelPressed_ov003_02160a68(pattyMenu) != 0 ||
            g_touchInput.pressed_ != 0) {
            isGivingUp = 1;
        }

        void* wireless;
        int hostIndex;
        int foundHostCount;
        selectedEntry = pattyMenu + (*(short*)(pattyMenu + HI(0x498))) * Enum_ov003_02164400_55;
        wireless = func_0202ae18();
        foundHostCount = GetFoundHostCount_0202bae4(wireless);
        for (hostIndex = 0; hostIndex < foundHostCount; hostIndex++) {
            struct FoundHost_0202bad4* foundHost = GetFoundHost_0202bad4((struct LocalWireless_0202bad4_2*)wireless, hostIndex);
            if (memcmp((const void*)((int)(selectedEntry + REGIONAL_OFFSET(0x15, 0x31))), (const void*)((int)((char*)foundHost + 4)), 6) == 0) goto textWindow;
        }
        hostIndex = -1;
    textWindow:
        {
        if (hostIndex < 0 || ((struct Struct_ov003_02164400_4*)(pattyMenu + (*(short*)(pattyMenu + HI(0x498))) * Enum_ov003_02164400_55))->isFound_0_0_ == 0) {
            if (isGivingUp != 0) {
                CloseMenuLayoutWindow_0207fdcc(menuLayout, 0x11);
                ((struct Struct_ov003_02164400_3*)((char*)GetMessageWindow_020421a0() + 0x1000))->hasNextPageMarker_9ca_ = 1;
                messageIds[0] = 0x37;
                *(unsigned int*)(pattyMenu + HI(0x464)) |= 4;
                *(short*)(pattyMenu + HI(0x47a)) = 0;
                pattyMenu[HI(0x4a4)] = 5;
                RestoreStoredMemberNames_ov003_02160344(pattyMenu);
            } else {
                *(unsigned short*)(pattyMenu + HI(0x47a)) = *(unsigned short*)(pattyMenu + HI(0x47a)) + 1;
            }
            return;
        }

        *(int*)(pattyMenu + HI(0x4b0)) = 0;
        SetGlobalFlags_020466e4((unsigned int*)func_020d6c00(), 0x80000);
        {
            char* resourcesBase = (char*)GetGameResources() + 0x3000;
            struct Struct_ov003_02164400* node = *(struct Struct_ov003_02164400**)(resourcesBase + REGIONAL_OFFSET(0x90c, 0xb2c));
            struct Queue_020469f8* queue = *(struct Queue_020469f8**)(resourcesBase + REGIONAL_OFFSET(0x4ec, 0x6fc));
            ResetLocalWirelessJoinTask_ov017_021aeedc(node);
            memcpy((char*)node + 9, pattyMenu + (*(short*)(pattyMenu + HI(0x498))) * Enum_ov003_02164400_55 + REGIONAL_OFFSET(0x15, 0x31), 6);
            {
                int i;
                for (i = 0; i < 6; i++) { }
            }
            PrependToQueue_020469f8(queue, (struct QueueNode_020469f8_2*)node);
        }
        *(short*)(pattyMenu + HI(0x47a)) = 0;
        pattyMenu[HI(0x4a4)] = 0xf;
        return;
        }
    }
    if (step == 0xf) {
        char* resourcesBase = (char*)GetGameResources() + 0x3000;
        void* node = *(void**)(resourcesBase + REGIONAL_OFFSET(0x90c, 0xb2c));
        signed char joinResult = *((signed char*)node + 0xf);
        if (joinResult == 1) {
            CloseMenuLayoutWindow_0207fdcc(menuLayout, 0x11);
            pattyMenu[HI(0x4a4)] = 0x11;
        } else if (joinResult == -1) {
            CloseMenuLayoutWindows_0207fe44((struct MenuLayout_0207fe44*)menuLayout);
            *(short*)(pattyMenu + HI(0x47a)) = 0;
            pattyMenu[HI(0x4a4)] = 5;
            RestoreStoredMemberNames_ov003_02160344(pattyMenu);
        } else if (joinResult == 0) {
            CloseMenuLayoutWindows_0207fe44((struct MenuLayout_0207fe44*)menuLayout);
            messageIds[0] = 0x37;
            *(short*)(pattyMenu + HI(0x47a)) = 0;
            pattyMenu[HI(0x4a4)] = 5;
            *(unsigned int*)(pattyMenu + HI(0x464)) |= 4;
        }
        *(short*)(pattyMenu + HI(0x47a)) = 0;
        return;
    }
    if (step == 0x11) {
        ((struct Struct_ov003_02164400_3*)((char*)GetMessageWindow_020421a0() + 0x1000))->hasNextPageMarker_9ca_ = 0;
        messageIds[0] = 0x36;
        *(unsigned int*)(pattyMenu + HI(0x464)) |= 0x0c004042;
        pattyMenu[HI(0x4a3)] = 6;
        pattyMenu[HI(0x4a4)] = 0;
        return;
    }
}
