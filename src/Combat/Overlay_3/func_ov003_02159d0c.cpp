extern unsigned char g_fileScratchSpace[0x30000];
#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"
#include "Resource/StringList.h"
#include "Filesystem/FileIO.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif


#if defined(jpn)
enum { Enum_ov003_02159d0c_2464 = 0x870 };
enum { Enum_ov003_02159d0c_2478 = 0x7de };
enum { Enum_ov003_02159d0c_2400 = 0x800 };
enum { Enum_ov003_02159d0c_2456 = 0x868 };
enum { Enum_ov003_02159d0c_13504 = 0x3280 };
#else
enum { Enum_ov003_02159d0c_2464 = 0x9a0 };
enum { Enum_ov003_02159d0c_2478 = 0x9ae };
enum { Enum_ov003_02159d0c_2400 = 0x960 };
enum { Enum_ov003_02159d0c_2456 = 0x998 };
enum { Enum_ov003_02159d0c_13504 = 0x34c0 };
#endif

extern "C" void* GetMessageWindow_020421a0(void);
extern "C" void* func_020d6c00(void);
extern "C" void* func_0202ae18(void);
extern "C" void AppendChurchStrings_ov003_02159290(void*, unsigned short, int);
extern "C" void StartChurchMessage_ov003_02159250(void*, void*);
struct TextWindowManager_0205d81c;
extern "C" void SetTextWindowPalette_0205deb4(TextWindowManager_0205d81c*, int, int);
extern "C" int IsLocalWirelessOn_0202b7d8(int*);
extern "C" int IsLocalWirelessGuest_0202c540(void*);
struct Struct_0201099c_3;
extern "C" int RunChurchYesNoWindow_ov003_0215bf18(void*, int);
extern "C" int GetMessageChoice_020457e0(void*);
extern "C" void* func_0205ec34(void);
extern "C" int RunTrigger_020649b0(void*, int, void*);
extern "C" void RunDeferredTriggerActions_0206f81c(void*);
extern "C" void SetGlobalFlags_020466e4(unsigned int*, unsigned int);
extern "C" void SendBattleRecords_ov017_021d1118(int, int, int, int);
extern "C" void func_ov017_021d1014(int, int, int);
struct MusicManager_02109bf4_2;
extern "C" void QueueJingle_0209c830(MusicManager_02109bf4_2*, int);
extern "C" int CountPlayingSequences_020bc0a4(int);
struct SaveProgress_020a9ea4;
extern "C" void ResetSaveProgress_020a9ea4(SaveProgress_020a9ea4*);
extern "C" int UpdateSaveProgress_020aad1c(void*, void*, int, int);
extern "C" void StopJingle_0209c7fc(void*);
extern "C" void ClearMessageParams_02046380(void*);
struct Struct_02046574_2;
extern "C" void SetMessageString_02046574(Struct_02046574_2*, int, char*);
extern "C" void AppendText_02042058(char*, char const*);
struct GlobalFlags_02038598_4;
extern "C" void ClearGlobalFlags_020466f4(GlobalFlags_02038598_4*, unsigned int);
struct TextWindowManager_0205d6a0;
extern "C" void CloseTextWindows_0205d6a0(TextWindowManager_0205d6a0*, int);
extern "C" void* memset(void*, int, unsigned int);

extern int gMusicManager_02109bf4;

// USA: func_ov003_02159d0c
extern "C" ARM void func_ov003_02159d0c(void* arg0) {
    unsigned char* var0 = (unsigned char*)arg0;
    unsigned char* var1 = (unsigned char*)GetMessageWindow_020421a0();
    void* var2 = func_020d6c00();
    void* var3 = func_0202ae18();
    char var4[0x34];

    if (*(int*)(var1 + Enum_ov003_02159d0c_2464) == 3) {
        *(unsigned char*)(var1 + 0x1000 + Enum_ov003_02159d0c_2478) = 0;
    }

    unsigned char var5 = *(unsigned char*)(var0 + 0x580);

    if (var5 == 0) {
        if (*(unsigned char*)(var0 + 0x5b4) != 0) {
            if (*(unsigned char*)(var0 + 0x59d) != 0) return;
            memset(*(void**)(var0 + 0x7c), 0, Enum_ov003_02159d0c_2400);
            AppendChurchStrings_ov003_02159290(arg0, 0x3e8, 0x64);
            StartChurchMessage_ov003_02159250(arg0, *(void**)(var0 + 0x7c));
            *(unsigned char*)(var0 + 0x5b3) = 5;
            *(unsigned char*)(var0 + 0x580) = 2;
            return;
        }
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 0, 1);
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 1, 1);
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 2, 1);
        int var6 = 0x3f2;
        if (IsLocalWirelessOn_0202b7d8((int*)var3) && IsLocalWirelessGuest_0202c540(var3)) {
            var6 += 8;
        }
        StartChurchMessage_ov003_02159250(arg0, ((void*)((StringList*)((Struct_0201099c_3*)(var0 + 0x64)))->GetString(var6)));
        *(unsigned char*)(var0 + 0x580) = *(unsigned char*)(var0 + 0x580) + 1;
    }

    if (var5 == 1) {
        if (*(int*)(var1 + Enum_ov003_02159d0c_2464) != 3) return;
        int var7 = RunChurchYesNoWindow_ov003_0215bf18(arg0, 0);
        if (var7 == -1) return;
        if (var7 == -2 || var7 == 1) {
            memset(*(void**)(var0 + 0x7c), 0, Enum_ov003_02159d0c_2400);
            AppendChurchStrings_ov003_02159290(arg0, 0x3f4, 0x3f5);
            StartChurchMessage_ov003_02159250(arg0, *(void**)(var0 + 0x7c));
            *(unsigned char*)(var0 + 0x580) = 4;
        } else if (var7 == 0) {
            *(unsigned char*)(var0 + 0x580) = *(unsigned char*)(var0 + 0x580) + 1;
        }
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 0, 1);
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 1, 1);
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 2, 1);
    }

    if (var5 == 2) {
        if (*(unsigned char*)(var0 + 0x5b4) != 0) {
            if (*(int*)(var1 + Enum_ov003_02159d0c_2456) == 0) {
                *(unsigned char*)(var0 + 0x588) = 0xb;
                *(unsigned char*)(var0 + 0x580) = 0;
                return;
            }
            unsigned char var8 = *(unsigned char*)(var0 + 0x5b3);
            int var9 = *(int*)(var1 + Enum_ov003_02159d0c_2464);
            unsigned char var10 = var9;
            int var11 = 1;
            if (var8 == 6 && var10 == 5) {
                if (GetMessageChoice_020457e0(var1) == 0) var11 = 0;
            }
            *(unsigned char*)(var0 + 0x5b3) = (unsigned char)*(int*)(var1 + Enum_ov003_02159d0c_2464);
            if (var11) return;
        }
        *(unsigned char*)(var0 + 0x59f) = *(unsigned char*)(var0 + 0x59f) | 0x10;
        if (RunTrigger_020649b0(func_0205ec34(), 0xc, var4)) {
            RunDeferredTriggerActions_0206f81c(var4);
        }
        if (*(unsigned char*)(var0 + 0x5b4) == 0) {
            StartChurchMessage_ov003_02159250(arg0, ((void*)((StringList*)((Struct_0201099c_3*)(var0 + 0x64)))->GetString(0x64)));
        }
        SetGlobalFlags_020466e4((unsigned int*)var2, 0x80);
        *(int*)(var0 + 0x598) = 0xf;
        if (IsLocalWirelessOn_0202b7d8((int*)var3)) {
            SendBattleRecords_ov017_021d1118(-1, 1, 1, 2);
            func_ov017_021d1014(-1, 1, 0);
        }
        *(unsigned char*)(var0 + 0x580) = 0x64;
    }

    if (var5 == 0x64) {
        if (IsLocalWirelessOn_0202b7d8((int*)var3)) {
            signed char* var12 = (signed char*)GameState::GetInstance() + 0x4000 + Enum_ov003_02159d0c_13504;
            for (int var13 = 0; var13 < 3; var13++, var12 += 10) {
                if (var12[6] >= 4) {
                    if (((unsigned char*)var12)[7] != 0 || ((unsigned char*)var12)[8] != 0) return;
                    if (var12[9] >= 0) return;
                }
            }
        }
        QueueJingle_0209c830((MusicManager_02109bf4_2*)&gMusicManager_02109bf4, 0x3c);
        *(unsigned char*)(var0 + 0x59f) = *(unsigned char*)(var0 + 0x59f) | 2;
        *(unsigned char*)(var0 + 0x580) = *(unsigned char*)(var0 + 0x580) + 1;
    }

    if (var5 == 0x65) {
        if (*(int*)(var1 + Enum_ov003_02159d0c_2464) != 3) return;
        if (CountPlayingSequences_020bc0a4(0x3c) == 0) return;
        if (*(int*)(var1 + Enum_ov003_02159d0c_2464) == 3) {
            *(unsigned char*)(var1 + 0x1000 + Enum_ov003_02159d0c_2478) = 0;
        }
        if (*(unsigned char*)(var0 + 0x59c) == 0) {
            *(unsigned char*)(var0 + 0x59c) = 1;
        }
        ResetSaveProgress_020a9ea4((SaveProgress_020a9ea4*)(var0 + 0x1b8 + 0x400));
        *(unsigned char*)(var0 + 0x580) = 0x66;
    }

    if (var5 == 0x66) {
        int var14 = 1;
        if (IsLocalWirelessGuest_0202c540(var3)) var14 |= 0x14;
        BackgroundLoader::AddLockGlobal();
        BackgroundLoader::FreeAllocationsGlobal();
        if (UpdateSaveProgress_020aad1c(var0 + 0x1b8 + 0x400, &g_fileScratchSpace, var14, 0) == 1) {
            *(unsigned char*)(var0 + 0x580) = 3;
        }
        BackgroundLoader::RemoveLockGlobal();
    }

    if (var5 == 3) {
        if (*(int*)(var1 + Enum_ov003_02159d0c_2464) == 3) {
            *(unsigned char*)(var1 + 0x1000 + Enum_ov003_02159d0c_2478) = 0;
        }
        StopJingle_0209c7fc(&gMusicManager_02109bf4);
        if (BackgroundLoader::GetInstance()->GetNumQueuedTasks() > 0) return;
        *(unsigned char*)(var0 + 0x59f) = *(unsigned char*)(var0 + 0x59f) & ~2;
        memset(*(void**)(var0 + 0x7c), 0, Enum_ov003_02159d0c_2400);
        if (*(unsigned char*)(var0 + 0x5b4) != 0) {
            unsigned char* var15 = (unsigned char*)GameState::GetInstance()->GetUnknownGameObject();
            ClearMessageParams_02046380(var1);
            SetMessageString_02046574((Struct_02046574_2*)var1, 0, (char*)(*(void**)(var15 + 0x134)));
            AppendText_02042058((char*)(*(void**)(var0 + 0x7c)), (char const*)((void*)((StringList*)((Struct_0201099c_3*)(var0 + 0x64)))->GetString(0x3f3)));
        } else {
            AppendChurchStrings_ov003_02159290(arg0, 0x3f3, 0x3f5);
        }
        StartChurchMessage_ov003_02159250(arg0, *(void**)(var0 + 0x7c));
        ClearGlobalFlags_020466f4((GlobalFlags_02038598_4*)var2, 0x80);
        *(unsigned char*)(var0 + 0x59f) = *(unsigned char*)(var0 + 0x59f) & ~0x10;
        if (*(unsigned char*)(var0 + 0x5b4) != 0) {
            *(unsigned char*)(var0 + 0x580) = 7;
            return;
        }
        *(unsigned char*)(var0 + 0x580) = *(unsigned char*)(var0 + 0x580) + 1;
    }

    if (var5 == 4) {
        if (*(int*)(var1 + Enum_ov003_02159d0c_2464) != 3) return;
        int var16 = RunChurchYesNoWindow_ov003_0215bf18(arg0, 0);
        if (var16 == -1) return;
        if (var16 == -2 || var16 == 1) {
            if (*(unsigned char*)(var0 + 0x59c) == 0) {
                SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 0, 1);
                SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 1, 1);
                SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 2, 1);
                StartChurchMessage_ov003_02159250(arg0, ((void*)((StringList*)((Struct_0201099c_3*)(var0 + 0x64)))->GetString(0x3f7)));
                *(unsigned char*)(var0 + 0x580) = *(unsigned char*)(var0 + 0x580) + 1;
                return;
            }
            if (IsLocalWirelessOn_0202b7d8((int*)var3)) {
                SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 0, 1);
                SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 1, 1);
                SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 2, 1);
                StartChurchMessage_ov003_02159250(arg0, ((void*)((StringList*)((Struct_0201099c_3*)(var0 + 0x64)))->GetString(0x3f9)));
                *(unsigned char*)(var0 + 0x580) = 6;
                return;
            }
            CloseTextWindows_0205d6a0((TextWindowManager_0205d6a0*)(var0 + 0xf4), 1);
            StartChurchMessage_ov003_02159250(arg0, ((void*)((StringList*)((Struct_0201099c_3*)(var0 + 0x64)))->GetString(0x3f6)));
            *(unsigned char*)(var0 + 0x59f) = *(unsigned char*)(var0 + 0x59f) | 0x10;
            *(unsigned char*)(var0 + 0x588) = 9;
            *(unsigned char*)(var0 + 0x580) = 0;
            return;
        } else if (var16 == 0) {
            CloseTextWindows_0205d6a0((TextWindowManager_0205d6a0*)(var0 + 0xf4), 1);
            StartChurchMessage_ov003_02159250(arg0, ((void*)((StringList*)((Struct_0201099c_3*)(var0 + 0x64)))->GetString(0x442)));
            *(unsigned char*)(var0 + 0x580) = 7;
        }
    }

    if (var5 == 5) {
        if (*(int*)(var1 + Enum_ov003_02159d0c_2464) != 3) return;
        int var17 = RunChurchYesNoWindow_ov003_0215bf18(arg0, 1);
        if (var17 == -1) return;
        if (var17 == -2 || var17 == 1) {
            SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 0, 1);
            SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 1, 1);
            SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 2, 1);
            StartChurchMessage_ov003_02159250(arg0, ((void*)((StringList*)((Struct_0201099c_3*)(var0 + 0x64)))->GetString(0x3f8)));
            *(unsigned char*)(var0 + 0x580) = 1;
            return;
        } else if (var17 == 0) {
            if (IsLocalWirelessOn_0202b7d8((int*)var3)) {
                SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 0, 1);
                SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 1, 1);
                SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 2, 1);
                StartChurchMessage_ov003_02159250(arg0, ((void*)((StringList*)((Struct_0201099c_3*)(var0 + 0x64)))->GetString(0x3f9)));
                *(unsigned char*)(var0 + 0x580) = 6;
                return;
            }
            CloseTextWindows_0205d6a0((TextWindowManager_0205d6a0*)(var0 + 0xf4), 1);
            StartChurchMessage_ov003_02159250(arg0, ((void*)((StringList*)((Struct_0201099c_3*)(var0 + 0x64)))->GetString(0x3f6)));
            *(unsigned char*)(var0 + 0x59f) = *(unsigned char*)(var0 + 0x59f) | 0x10;
            *(unsigned char*)(var0 + 0x588) = 9;
            *(unsigned char*)(var0 + 0x580) = 0;
            return;
        }
    }

    if (var5 == 6) {
        if (*(int*)(var1 + Enum_ov003_02159d0c_2464) != 3) return;
        int var18 = RunChurchYesNoWindow_ov003_0215bf18(arg0, 1);
        if (var18 == -1) return;
        if (var18 == -2 || var18 == 1) {
            CloseTextWindows_0205d6a0((TextWindowManager_0205d6a0*)(var0 + 0xf4), 1);
            StartChurchMessage_ov003_02159250(arg0, ((void*)((StringList*)((Struct_0201099c_3*)(var0 + 0x64)))->GetString(0x442)));
            *(unsigned char*)(var0 + 0x580) = 7;
            return;
        } else if (var18 == 0) {
            CloseTextWindows_0205d6a0((TextWindowManager_0205d6a0*)(var0 + 0xf4), 1);
            StartChurchMessage_ov003_02159250(arg0, ((void*)((StringList*)((Struct_0201099c_3*)(var0 + 0x64)))->GetString(0x3f6)));
            *(unsigned char*)(var0 + 0x59f) = *(unsigned char*)(var0 + 0x59f) | 0x10;
            *(unsigned char*)(var0 + 0x588) = 9;
            *(unsigned char*)(var0 + 0x580) = 0;
            return;
        }
    }

    if (var5 == 7) {
        if (*(int*)(var1 + Enum_ov003_02159d0c_2456) == 0) {
            *(unsigned char*)(var0 + 0x588) = 0xb;
            *(unsigned char*)(var0 + 0x580) = 0;
        }
    }
}
