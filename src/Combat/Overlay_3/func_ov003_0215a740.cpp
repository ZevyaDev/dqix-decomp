#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov003_0215a740_2464 = 0x870 };
enum { Enum_ov003_0215a740_2478 = 0x7de };
enum { Enum_ov003_0215a740_2400 = 0x800 };
enum { Enum_ov003_0215a740_2384 = 0x8b8, Enum_ov003_0215a740_336 = 0x144, Enum_ov003_0215a740_396 = 0x180, Enum_ov003_0215a740_14080 = 0x34f0 };
#define data_ov003_0217f39c data_ov003_0217e09c
#else
enum { Enum_ov003_0215a740_2464 = 0x9a0 };
enum { Enum_ov003_0215a740_2478 = 0x9ae };
enum { Enum_ov003_0215a740_2400 = 0x960 };
enum { Enum_ov003_0215a740_2384 = 0x950, Enum_ov003_0215a740_336 = 0x150, Enum_ov003_0215a740_396 = 0x18c, Enum_ov003_0215a740_14080 = 0x3700 };
#endif

#include "GameState/GameState.h"
#include "Filesystem/BackgroundLoader.h"
#include "Resource/GameResources.h"
#include "Resource/StringList.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* GetMessageWindow_020421a0(void);
struct TextWindowManager_0205d81c;
extern "C" void SetTextWindowPalette_0205deb4(TextWindowManager_0205d81c*, int, int);
struct Struct_0201099c_3;
extern "C" void StartChurchMessage_ov003_02159250(void*, void*);
extern "C" void AppendChurchStrings_ov003_02159290(void*, unsigned short, int);
struct TextWindowManager_0205dee8;
extern "C" void SetCursorTextWindow_0205dee8(TextWindowManager_0205dee8*, int);
extern "C" void RefreshChurchMemberListText_ov003_0215be20(void*);
extern "C" int RunChurchMemberMenu_ov003_0215bd34(void*);
extern "C" void RebuildChurchWindowText_ov003_0215c01c(void*, int, int);
extern "C" void* memset(void*, int, unsigned int);
extern "C" unsigned char* func_02053c6c(unsigned char*);
extern "C" int _s32_div_f(int, int);
struct MessageWindow_020465c0;
extern "C" void SetMessageNumber_020465c0(MessageWindow_020465c0*, int, int);
extern "C" void SetMessageNumberWidth_020465f0(unsigned char*, int, unsigned char);
extern "C" void InitPartyMemberNoun_020e4bf4(void*, int);
struct Struct_02046574_2;
extern "C" void SetMessageString_02046574(Struct_02046574_2*, int, char*);
extern "C" int RunChurchYesNoWindow_ov003_0215bf18(void*, int);
extern "C" int TryAddPartyGold_ov003_0215b580(void*, int);
struct MusicManager_02109bf4_2;
extern "C" void QueueJingle_0209c830(MusicManager_02109bf4_2*, int);
extern "C" int IsJinglePlaying_0209ca2c(void*);
extern "C" void RevivePartyMember_02048150(void*, int, int);
extern "C" void ClearStatusFlags_02048418(unsigned char*, unsigned short);
extern "C" void* GetParty_02010828(GameState*);
extern "C" void AddEquipmentToBag_0207c378(void*, short, int, int);
extern "C" void SetEquippedItem_02052d7c(void*, signed char, int);
extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int*);
extern "C" void SendPartyMemberEquippedItems_ov017_021c3fb4(int, int);
extern "C" void SendPartyMemberBodyAppearance_ov017_021c4418(int, int);
extern "C" void QueuePartyMemberModelLoad_ov017_0218f5a4(void*, int, int, int, int);
struct Queue_0203d028_4;
extern "C" void UpdateTaskQueue_ov017_021a3498(Queue_0203d028_4*);
struct QueueNode_02015438;
extern "C" int GetQueueHeadType_02046b24(QueueNode_02015438**);
extern "C" void RequestPartyMemberPanelRedraw_ov017_0218b5f8(int);
extern "C" void QueuePartyMemberStatusPacket_ov017_021c9e00(int, int, int, int);

extern int gMusicManager_02109bf4;
extern const signed char data_ov003_0217f39c[12];

struct Struct_ov003_0215a740 {
    char unknown_0_[8];
    struct {
        unsigned int unknown_0_0_ : 4;
        unsigned int unknown_0_4_ : 14;
        unsigned int unknown_2_2_ : 1;
        unsigned int unknown_2_3_ : 13;
    } unknown_8_;
    char unknown_c_[0x18 - 0xc];
    short unknown_18_;
};

struct Struct_ov003_0215a740_2 {
    char unknown_0_[0xc];
};

// USA: func_ov003_0215a740
extern "C" ARM void func_ov003_0215a740(void* arg0, int arg1, int arg2) {
    unsigned char* var0 = (unsigned char*)arg0;
    GameState* var1 = GameState::GetInstance();
    unsigned char* var2 = (unsigned char*)GetMessageWindow_020421a0();

    if (*(int*)(var2 + Enum_ov003_0215a740_2464) == 3) {
        *(unsigned char*)(var2 + 0x1000 + Enum_ov003_0215a740_2478) = 0;
    }

    unsigned char var3 = *(unsigned char*)(var0 + 0x580);

    if (var3 == 0) {
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 0, 0);
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 1, 1);
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 2, 0);
        StartChurchMessage_ov003_02159250(arg0,
            ((void*)((StringList*)((Struct_0201099c_3*)(var0 + 0x64)))->GetString((short)arg2)));
        *(unsigned char*)(var0 + 0x580) = *(unsigned char*)(var0 + 0x580) + 1;
    }

    if (var3 == 1) {
        if (*(int*)(var2 + Enum_ov003_0215a740_2464) != 3) return;
        SetCursorTextWindow_0205dee8((TextWindowManager_0205dee8*)(var0 + 0xf4), 2);
        *(unsigned char*)(var0 + 0x585) = 0;
        RefreshChurchMemberListText_ov003_0215be20(arg0);
        *(unsigned char*)(var0 + 0x59f) = *(unsigned char*)(var0 + 0x59f) | 4;
        *(unsigned char*)(var0 + 0x580) = *(unsigned char*)(var0 + 0x580) + 1;
    }

    if (var3 == 2) {
        int var4 = RunChurchMemberMenu_ov003_0215bd34(arg0);
        if (var4 == -1) return;
        if (var4 == -2) {
            RebuildChurchWindowText_ov003_0215c01c(arg0, 1, 0);
            memset(*(void**)(var0 + 0x7c), 0, Enum_ov003_0215a740_2400);
            AppendChurchStrings_ov003_02159290(arg0, 0x424, 0x42e);
            StartChurchMessage_ov003_02159250(arg0, *(void**)(var0 + 0x7c));
            *(unsigned char*)(var0 + 0x580) = 6;
        } else if (var4 >= 0) {
            RebuildChurchWindowText_ov003_0215c01c(arg0, 1, 1);
            RebuildChurchWindowText_ov003_0215c01c(arg0, 2, 1);
            *(unsigned char*)(var0 + 0x5a1) = (unsigned char)var4;
            unsigned char* var5 =
                (unsigned char*)(void*)GetPartyMemberBaseByIndex_0200ff1c(var1, *(unsigned char*)(var0 + *(signed char*)(var0 + 0x5a1) + 0x591));
            unsigned char* var6 = func_02053c6c(var5);
            int var7 = *(int*)(var6 + Enum_ov003_0215a740_2384);
            *(int*)(var0 + 0x5a4) = *(int*)(var5 + 0x134);
            *(int*)(var0 + 0x5a8) = *(int*)(*(int**)(var5 + 0x130));
            int var8 = 0;
            switch (arg2) {
            case 0x406:
                if (*(int*)(*(int**)(var5 + 0x130)) & 1) {
                    unsigned short var9 = *(unsigned short*)(var6 + var7 * 2 + 0x100 + 0x6c);
                    *(int*)(var0 + 0x5ac) = ((var9 * var9 + 0x14) / 0x14) * 0xa;
                    var8 = 1;
                }
                break;
            case 0x410:
                if (*(int*)(var0 + 0x5a8) & 2) {
                    *(int*)(var0 + 0x5ac) = 5;
                    var8 = 1;
                }
                break;
            case 0x406 + 20:
                if (*(int*)(var0 + 0x5a8) & 4) {
                    unsigned short var10 = *(unsigned short*)(var6 + var7 * 2 + 0x100 + 0x6c);
                    *(int*)(var0 + 0x5ac) = var10 * 0x1e;
                    var8 = 1;
                }
            }
            if (var8 != 0) {
                SetMessageNumber_020465c0((MessageWindow_020465c0*)var2, 0, *(int*)(var0 + 0x5ac));
                SetMessageNumberWidth_020465f0(var2, 0, 0);
                memset(*(void**)(var0 + 0x7c), 0, Enum_ov003_0215a740_2400);
                AppendChurchStrings_ov003_02159290(arg0, 0x425, 0x42e);
                StartChurchMessage_ov003_02159250(arg0, *(void**)(var0 + 0x7c));
                *(unsigned char*)(var0 + 0x580) = *(unsigned char*)(var0 + 0x580) + 1;
            } else {
#if !defined(jpn)
                Struct_ov003_0215a740_2 var11;
                InitPartyMemberNoun_020e4bf4(&var11,
                    *(unsigned char*)(var0 + *(signed char*)(var0 + 0x5a1) + 0x591));
                *(void**)(var2 + 0x10) = &var11;
#endif
                SetMessageString_02046574((Struct_02046574_2*)var2, 0, *(char**)(var0 + 0x5a4));
                memset(*(void**)(var0 + 0x7c), 0, Enum_ov003_0215a740_2400);
                AppendChurchStrings_ov003_02159290(arg0, (arg2 + 2), 0x42e);
                StartChurchMessage_ov003_02159250(arg0, *(void**)(var0 + 0x7c));
                *(unsigned char*)(var0 + 0x580) = 6;
            }
        }
    }

    if (var3 == 3) {
        if (*(int*)(var2 + Enum_ov003_0215a740_2464) != 3) return;
        int var12 = RunChurchYesNoWindow_ov003_0215bf18(arg0, 0);
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 0, 0);
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 1, 1);
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 2, 1);
        if (var12 == -1) return;
        if (var12 == -2 || var12 == 1) {
            memset(*(void**)(var0 + 0x7c), 0, Enum_ov003_0215a740_2400);
            AppendChurchStrings_ov003_02159290(arg0, 0x426, 0x42e);
            StartChurchMessage_ov003_02159250(arg0, *(void**)(var0 + 0x7c));
            *(unsigned char*)(var0 + 0x580) = 6;
        } else if (var12 == 0) {
            if (TryAddPartyGold_ov003_0215b580(arg0, -*(int*)(var0 + 0x5ac)) == 0) {
                memset(*(void**)(var0 + 0x7c), 0, Enum_ov003_0215a740_2400);
                AppendChurchStrings_ov003_02159290(arg0, 0x427, 0x42e);
                StartChurchMessage_ov003_02159250(arg0, *(void**)(var0 + 0x7c));
                *(unsigned char*)(var0 + 0x580) = 6;
            } else {
                *(unsigned char*)(var0 + 0x59f) = *(unsigned char*)(var0 + 0x59f) | 0x10;
#if defined(jpn)
                SetMessageString_02046574((Struct_02046574_2*)var2, 0, *(char**)(var0 + 0x5a4));
#else
                Struct_ov003_0215a740_2 var13;
                InitPartyMemberNoun_020e4bf4(&var13,
                    *(unsigned char*)(var0 + *(signed char*)(var0 + 0x5a1) + 0x591));
                *(void**)(var2 + 0x10) = &var13;
#endif
                StartChurchMessage_ov003_02159250(arg0,
                    ((void*)((StringList*)((Struct_0201099c_3*)(var0 + 0x64)))->GetString((short)(arg2 + 1))));
                *(unsigned char*)(var0 + 0x580) = *(unsigned char*)(var0 + 0x580) + 1;
            }
        }
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 0, 0);
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 1, 1);
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 2, 0);
    }

    if (var3 == 4) {
        if (*(int*)(var2 + Enum_ov003_0215a740_2464) != 3) return;
        QueueJingle_0209c830((MusicManager_02109bf4_2*)&gMusicManager_02109bf4, 0x3b);
        *(unsigned char*)(var0 + 0x580) = *(unsigned char*)(var0 + 0x580) + 1;
    }

    if (var3 == 5) {
        if (*(int*)(var2 + Enum_ov003_0215a740_2464) == 3) {
            *(unsigned char*)(var2 + 0x1000 + Enum_ov003_0215a740_2478) = 0;
        }
        if (IsJinglePlaying_0209ca2c(&gMusicManager_02109bf4) != 0) return;
        int var14 = *(unsigned char*)(var0 + *(signed char*)(var0 + 0x5a1) + 0x591);
        unsigned char* var15 = (unsigned char*)(void*)GetPartyMemberBaseByIndex_0200ff1c(var1, var14);
        switch (arg2) {
        case 0x406: {
            RevivePartyMember_02048150(var15, 0, 1);
            int var16 = *(int*)(var15 + Enum_ov003_0215a740_396);
            if (var16 & 1) {
                *(int*)(var15 + Enum_ov003_0215a740_396) = var16 & ~1;
            }
            break;
        }
        case 0x410:
            ClearStatusFlags_02048418((unsigned char*)var15, 2);
            break;
        case 0x406 + 20: {
            ClearStatusFlags_02048418((unsigned char*)var15, 4);
            unsigned char* var17 = (unsigned char*)GetParty_02010828(var1);
            int var18 = 0;
            for (int var19 = 0; var19 < 0xb; var19++) {
                if (var19 == 2 || var19 == 3 || var19 == 4) continue;
                unsigned char var20 = (unsigned char)var19;
                unsigned char* var21 = *(unsigned char**)(var15 + Enum_ov003_0215a740_336) + 0x194 + var20 * 0x20;
                if (var21 == 0) continue;
                struct Struct_ov003_0215a740* var22 = (struct Struct_ov003_0215a740*)var21;
                if (var22->unknown_8_.unknown_2_2_ == 0) continue;
                short var23 = var22->unknown_18_;
                int var24 = var22->unknown_8_.unknown_0_0_;
                AddEquipmentToBag_0207c378(var17 + 0x1d4, var23, 1, var24);
                SetEquippedItem_02052d7c(var15, data_ov003_0217f39c[var19], -1);
                var18 = 1;
            }
            if (var18 != 0) {
                if (IsLocalWirelessOn_0202b7d8((int*)func_0202ae18()) != 0) {
                    SendPartyMemberEquippedItems_ov017_021c3fb4(var14, 1);
                    SendPartyMemberBodyAppearance_ov017_021c4418(var14, -1);
                }
                void* var25 = (void*)GetGameResources();
                void* var26 = *(void**)((char*)var25 + Enum_ov003_0215a740_14080);
                void* var27 = *(void**)((char*)var25 + Enum_ov003_0215a740_14080 + 4);
                void* var28 = BackgroundLoader::GetInstance();
                QueuePartyMemberModelLoad_ov017_0218f5a4(var25, var14, 1, 0, 0);
                while (GetQueueHeadType_02046b24((QueueNode_02015438**)var26) == 0x13) {
                    ((BackgroundLoader*)var28)->RemoveAllLocks();
                    UpdateTaskQueue_ov017_021a3498((Queue_0203d028_4*)var26);
                    if (GetQueueHeadType_02046b24((QueueNode_02015438**)var27) == 0x14) {
                        UpdateTaskQueue_ov017_021a3498((Queue_0203d028_4*)var27);
                    }
                }
            }
        }
        }
        *(unsigned char*)(var0 + 0x59f) = *(unsigned char*)(var0 + 0x59f) & ~0x10;
        *(unsigned char*)(var0 + 0x583) = 1;
        RequestPartyMemberPanelRedraw_ov017_0218b5f8(-1);
        QueuePartyMemberStatusPacket_ov017_021c9e00(var14, 1, 0, 1);
        StartChurchMessage_ov003_02159250(arg0,
            ((void*)((StringList*)((Struct_0201099c_3*)(var0 + 0x64)))->GetString(0x42e)));
        *(signed char*)(var0 + 0x585) = -1;
        RebuildChurchWindowText_ov003_0215c01c(arg0, 1, 0);
        RebuildChurchWindowText_ov003_0215c01c(arg0, 2, 0);
        *(unsigned char*)(var0 + 0x580) = *(unsigned char*)(var0 + 0x580) + 1;
    }

    if (var3 == 6 && *(int*)(var2 + Enum_ov003_0215a740_2464) == 3) {
        *(unsigned char*)(var0 + 0x59f) = *(unsigned char*)(var0 + 0x59f) & ~4;
        *(signed char*)(var0 + 0x585) = -1;
        RebuildChurchWindowText_ov003_0215c01c(arg0, 1, 0);
        RebuildChurchWindowText_ov003_0215c01c(arg0, 2, 0);
        *(signed char*)(var0 + 0x5a1) = -1;
        *(int*)(var0 + 0x5a4) = 0;
        *(int*)(var0 + 0x5a8) = 0;
        *(int*)(var0 + 0x5ac) = 0;
        *(unsigned char*)(var0 + 0x588) = 2;
        *(unsigned char*)(var0 + 0x580) = 0;
    }
}
