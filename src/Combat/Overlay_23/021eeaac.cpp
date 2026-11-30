#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "Resource/GameResources.h"
#include "NitroSDK/OverlayId.h"

#if defined(jpn)
#define func_020de848 func_020e01c4
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct StringList_020727d8;
struct LocalWireless_0202b2f0;
struct SkillTable_0200f3a4_8;
struct SkillTable_0209a470;
struct SpellTable_02086f24_6;
struct Struct_02013fb4;
struct Struct_ov023_021eeaac_2;

extern "C" void LoadOverlay_020a1940(unsigned int overlayId);
extern "C" void ResetStringList_020727d8(StringList_020727d8* stringList);
extern "C" void LoadStringList_020728ac(void* stringList, void* allocator, int scriptData, int scriptSize, int idFilter, int idFilterCount, int skippedStringCount);
extern "C" void func_ov000_0215fa84(void* arg0, short* arg1, short* arg2, short* arg3);
extern "C" int func_ov023_021ed92c();
extern "C" void func_020de848(void* itemTable);
extern "C" int LoadItemTableByIds_020de9a4(void* itemTable, void* allocator, void* fileData, unsigned int fileSize, void* itemIds, unsigned short itemIdCount);
extern "C" void* InitItemTable_020de824(void* itemTable);
extern "C" void ResetItemContext_0207cbe8(char* itemContext);
extern "C" int AddItem_0207d300(void* itemContext, int itemId, int count, int isAliveRequired);
extern "C" int AddItemToPartyMember_0207ccf0(void* itemContext, int itemId, int count, int memberIndex, int isBagAllowed, int isOverflowToHeldItems, int arg6);

extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);
extern "C" LocalWireless_0202b2f0* func_0202ae18(void);
extern "C" int IsLocalWirelessPlayerJoined_0202c1c0(LocalWireless_0202b2f0* wireless, int protagonistObjectIndex);
extern "C" void ClearSkillTable_0209a338(SkillTable_0200f3a4_8* table);
extern "C" void BuildSkillTable_0209a470(SkillTable_0209a470* table, SafeAllocator* allocator, Struct_02013fb4* scriptData, int scriptSize);
extern "C" void ClearSpellTable_0209a804(int* table);
extern "C" void BuildSpellTable_0209a8b4(SpellTable_02086f24_6* table, SafeAllocator* allocator, Struct_02013fb4* scriptData, int scriptSize);
extern "C" void ResetBattleEndPhaseState_ov023_021eefac(Struct_ov023_021eeaac_2* phaseState);

extern "C" int* _ZZ21inline_ov023_021f4c04vE1s;
extern const char* gItemDataPath_020f2a38;
extern const char* data_020f2a30;
extern char data_ov023_021fe1d8;
extern char data_ov023_021fe1ee;
extern char data_ov023_021fe200;
extern char data_ov023_021fe218;
#if defined(jpn)
extern char data_ov023_021fd49e[];
#endif

struct Struct_ov023_021eeaac {
    short unknown_0_;
    unsigned short unknown_2_;
    char unknown_4_;
    signed char unknown_5_;
};

static inline SafeAllocator* inline_ov000_02166804(GameResources* arg0, int arg1) {
    return &arg0->allocator_array_38[arg1];
}

// USA: func_ov023_021eeaac
extern "C" ARM int func_ov023_021eeaac(char* arg0) {
#if defined(jpn)
 enum {Enum_ov023_021eeaac_3756=0xe28, Enum_ov023_021eeaac_22788=0x5af4, Enum_ov023_021eeaac_22784=0x5af0, Enum_ov023_021eeaac_22736=0x5ac0, Enum_ov023_021eeaac_668=0x218, Enum_ov023_021eeaac_22796=0x5afc, Enum_ov023_021eeaac_22785=0x5af1};
#else
 enum {Enum_ov023_021eeaac_3756=0xeac, Enum_ov023_021eeaac_22788=0x5904, Enum_ov023_021eeaac_22784=0x5900, Enum_ov023_021eeaac_22736=0x58d0, Enum_ov023_021eeaac_668=0x29c, Enum_ov023_021eeaac_22796=0x590c, Enum_ov023_021eeaac_22785=0x5901};
#endif
    GameResources* var0 = GetGameResources();
    BackgroundLoader* var1 = BackgroundLoader::GetInstance();
    int* var2 = _ZZ21inline_ov023_021f4c04vE1s;
    SafeAllocator* var3 = inline_ov000_02166804(var0, 5);
    if (var2[0] == 0) {
        LoadOverlay_020a1940(OVERLAY_ID(13));
#if defined(jpn)
        var2[1] = var1->QueueLoadFile(data_ov023_021fd49e, NULL);
#else
        var2[1] = var1->QueueLoadFileInGP2(&data_ov023_021fe1d8, &data_ov023_021fe1ee, NULL);
#endif

        var2[0]++;
    } else if (var2[0] == 1) {
        if (var1->GetTaskStatus(var2[1]) == 0) {
            return *(int*)(arg0 + Enum_ov023_021eeaac_3756);
        }
        unsigned int var4;
        void* var5;
        var1->GetLoadedFileByID(var2[1], &var5, &var4);
        ResetStringList_020727d8((StringList_020727d8*)(arg0 + Enum_ov023_021eeaac_22788));
        LoadStringList_020728ac(arg0 + Enum_ov023_021eeaac_22788, var3, (int)var5, var4, 0, 0, 0);
        var1->RemoveTask(var2[1]);
#if defined(jpn)
        var2[1] = var1->QueueLoadGP1(gItemDataPath_020f2a38, NULL);
#else
        var2[1] = var1->QueueLoadFileInGP2(gItemDataPath_020f2a38, data_020f2a30, NULL);
#endif

        var2[0]++;
    } else if (var2[0] == 2) {
        int var6;
        unsigned int var7;
        void* var8;
        int var9;
        short var10[10];
        short* var11;
        unsigned short* var12;
        int var13;
        int var14;
        short var15;
        short var16;
        short var17;
        char var18[0x38];
        void* var19;
        Struct_ov023_021eeaac* var20;
        int var21;
        GameState* var22;
        char* var23;
        int var24;
        char var25[0x38];
        int var26;
        int var27;
        int var28;
        if (var1->GetTaskStatus(var2[1]) == 0) {
            return *(int*)(arg0 + Enum_ov023_021eeaac_3756);
        }
        var1->GetLoadedFileByID(var2[1], &var8, &var7);
        var9 = *(unsigned char*)(arg0 + Enum_ov023_021eeaac_22784);
        if (var9 > 8) {
            var9 = 8;
        }
        var11 = var10;
        var12 = (unsigned short*)(arg0 + Enum_ov023_021eeaac_22736);
        for (var13 = 0; var13 < var9; var13++) {
            *var11 = *var12;
            var11++;
            var12 += 3;
        }
        if (*(short*)(*(char**)(arg0 + Enum_ov023_021eeaac_668) + 0x8e4a) > 0) {
            func_ov000_0215fa84(*(void**)(arg0 + Enum_ov023_021eeaac_668), &var15, &var17, &var16);
            var10[var9] = var16;
            var9++;
            if (var15 == 0x18 && func_ov023_021ed92c()) {
                *(unsigned char*)(*(char**)(arg0 + Enum_ov023_021eeaac_668) + 0x8e97) = 1;
            }
        }
        *(void**)(arg0 + Enum_ov023_021eeaac_22796) = var3->Allocate(0x18);
        func_020de848(*(void**)(arg0 + Enum_ov023_021eeaac_22796));
        LoadItemTableByIds_020de9a4(*(void**)(arg0 + Enum_ov023_021eeaac_22796), var3, var8, var7, var10, var9);
        var1->RemoveTask(var2[1]);
        if (*(short*)(*(char**)(arg0 + Enum_ov023_021eeaac_668) + 0x8e4a) > 0) {
            var9--;
            ((SafeAllocator*)var18)->ResetAllocatorPointer();
            InitItemTable_020de824(var18 + 0x14);
            ResetItemContext_0207cbe8(var18);
            ResetItemContext_0207cbe8(var18);
            *(void**)(var18 + 0x2c) = *(void**)(arg0 + Enum_ov023_021eeaac_22796);
            AddItem_0207d300(var18, var10[var9], 1, 0);
        }
        var19 = *(void**)(arg0 + Enum_ov023_021eeaac_22796);
        var20 = (Struct_ov023_021eeaac*)(arg0 + Enum_ov023_021eeaac_22736);
        var21 = *(signed char*)(arg0 + Enum_ov023_021eeaac_22785);
        var22 = GameState::GetInstance();
        var23 = (char*)GetParty_02010828(var22);
        var24 = 0;
        for (var14 = 0; var14 < *(unsigned char*)(var23 + 0xf7c); var14++) {
            if (var21 & (1 << *(unsigned char*)(var23 + var14 + 0xf78))) {
                var24 = 1;
                break;
            }
        }
        if (var24) {
            var28 = GetProtagonistObjectIndex_020100a8(var22);
            for (var27 = 0; var27 < var9; var27++, var20++) {
                ((SafeAllocator*)var25)->ResetAllocatorPointer();
                InitItemTable_020de824(var25 + 0x14);
                ResetItemContext_0207cbe8(var25);
                ResetItemContext_0207cbe8(var25);
                *(void**)(var25 + 0x2c) = var19;
                var6 = var20->unknown_5_;
                if (var6 < 0) {
                    var26 = AddItem_0207d300(var25, var20->unknown_0_, 1, 1);
                } else {
                    if (var28 != var6 && (IsLocalWirelessPlayerJoined_0202c1c0(func_0202ae18(), var6) != 0 || var28 != 0)) {
                        if (var21 & (1 << var28)) {
                            var6 = var28;
                        }
                    }
                    var26 = AddItemToPartyMember_0207ccf0(var25, var20->unknown_0_, 1, var6, 1, 0, 1);
                }
                var20->unknown_2_ &= ~0x8000;
                if (var26 == 2) {
                    var20->unknown_2_ |= 0x8000;
                }
            }
        }
        var2[1] = var1->QueueLoadFile(&data_ov023_021fe200, NULL);
        var2[0]++;
    } else if (var2[0] == 3) {
        if (var1->GetTaskStatus(var2[1]) == 0) {
            return *(int*)(arg0 + Enum_ov023_021eeaac_3756);
        }
        unsigned int var29;
        void* var30;
        var1->GetLoadedFileByID(var2[1], &var30, &var29);
        ClearSkillTable_0209a338((SkillTable_0200f3a4_8*)(var2 + 0xe8 / 4));
        BuildSkillTable_0209a470((SkillTable_0209a470*)(var2 + 0xe8 / 4), var3, (Struct_02013fb4*)var30, var29);
        var1->RemoveTask(var2[1]);
        var2[1] = var1->QueueLoadFile(&data_ov023_021fe218, NULL);
        var2[0]++;
    } else if (var2[0] == 4) {
        if (var1->GetTaskStatus(var2[1]) == 0) {
            return *(int*)(arg0 + Enum_ov023_021eeaac_3756);
        }
        unsigned int var31;
        void* var32;
        var1->GetLoadedFileByID(var2[1], &var32, &var31);
        ClearSpellTable_0209a804(var2 + 0xf0 / 4);
        BuildSpellTable_0209a8b4((SpellTable_02086f24_6*)(var2 + 0xf0 / 4), var3, (Struct_02013fb4*)var32, var31);
        var1->RemoveTask(var2[1]);
        ResetBattleEndPhaseState_ov023_021eefac((Struct_ov023_021eeaac_2*)var2);
        return 3;
    }
    return *(int*)(arg0 + Enum_ov023_021eeaac_3756);
}
