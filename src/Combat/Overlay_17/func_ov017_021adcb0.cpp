#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"
#include "Resource/GameResources.h"
#include "World/LootableContainer.h"
#include "Resource/Brightness.h"
#include "Resource/TextQueue.h"
#include "Resource/GameStrings.h"

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

#if defined(jpn)
enum { Enum_ov017_021adcb0_10020 = 0x2764, Enum_ov017_021adcb0_10068 = 0x2794, Enum_ov017_021adcb0_96 = 0x2c, Enum_ov017_021adcb0_2400 = 0x800 };
extern const char* data_ov017_021d7f9c[];
extern const char* data_ov017_021d7fb4[];
extern char data_ov017_021d8068[], data_ov017_021d8082[], data_ov017_021d80ac[];
extern char data_ov017_021d80b0[], data_ov017_021d80b3[];
extern unsigned char data_ov017_021d6ec0[];
#else
enum { Enum_ov017_021adcb0_10020 = 0x2724, Enum_ov017_021adcb0_10068 = 0x2754, Enum_ov017_021adcb0_96 = 0x60, Enum_ov017_021adcb0_2400 = 0x960 };
#endif

struct Struct_02018300_3;
struct Struct_02033834_2;
struct Struct_02033b68;
struct Party_02053f7c;
struct TimedMessageQueue_020d7aa0_2;
struct Struct_020d805c;
struct Struct_ov017_0218d618_2;
struct SoundEffectManager_02108760;
struct Struct_02046574_2;
struct Struct_ov017_021adcb0;
struct Queue_0201bdac_2;
struct QueueNode_0201bdac;
struct Queue_02046a3c_2;
struct QueueNode_02046a3c;
struct Struct_02015ef4_3;
struct ItemTable_0201099c_10;

typedef LootableContainerManager::Container Container;

struct Struct_ov017_021adcb0_2 {
    char unknown_0_[0x16];
    unsigned char unknown_16_;
    unsigned char unknown_17_;
    char unknown_18_[4];
    unsigned short unknown_1c_;
};

struct Struct_ov017_021adcb0_3 {
    char unknown_0_[2];
    unsigned char unknown_2_;
    char unknown_3_[0xe];
    unsigned char unknown_11_;
    char unknown_12_[2];
    int unknown_14_;
    int unknown_18_;
};

struct Struct_ov017_021a7e14_4 {
    SafeAllocator unknown_0_; char itemTable_14_[0x18]; ItemTable_0201099c_10* pItemTable_2c_;
    int unknown_30_; int unknown_34_;
};

struct Struct_ov017_021adcb0_4 {
    char unknown_0_[8];
    unsigned char unknown_8_;
    unsigned char unknown_9_;
    unsigned char unknown_a_;
    unsigned char unknown_b_;
    signed char unknown_c_;
    char unknown_d_;
    unsigned short unknown_e_;
    short unknown_10_;
    char unknown_12_[0xe];
    unsigned char unknown_20_;
    unsigned char unknown_21_;
    unsigned short unknown_22_;
    char unknown_24_[8];
    SafeAllocator unknown_2c_;
};

extern "C" void* GetMessageWindow_020421a0(void);
extern "C" unsigned char* GetZone3D_02012fe4(void);
extern "C" void* GetTimedMessageQueue_020d7a50(void);
extern "C" void func_ov017_021ae760(Struct_ov017_021adcb0_4* arg0);
extern "C" void func_ov017_0218d5ac(void* arg0);
extern "C" void* GetFollowCamera_020100f8(char* gameState);
extern "C" void DisableCameraFollow_020a27a0(void* camera);
extern "C" void EnableCameraFollow_020a2794(void* camera);
extern "C" void SetFacing_02033834(Struct_02033834_2* object, int angle);
extern "C" int* func_0202ae18(void);
extern "C" unsigned char* GetChest_020177a8(unsigned char* zone, int index);
extern "C" Container* func_02094d5c(Struct_02015ef4_3* arg0, int arg1);
extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);
extern "C" int IsLocalWirelessGuest_0202c540(void* wireless);
extern "C" void InitPartyMemberNoun_020e4bf4(void* noun, int partyMemberIndex);
extern "C" void func_02046608(void* arg0, int arg1, int arg2, char* arg3, int arg4, int arg5, unsigned char arg6);
extern "C" void DisablePlayerControl_020397cc(Struct_02018300_3* object, int standStill);
extern "C" int func_020d805c(Struct_020d805c* arg0);
extern "C" void ClearTimedMessageQueue_020d7aa0(TimedMessageQueue_020d7aa0_2* queue);
extern "C" short CountOwnedItem_02086aec(Party_02053f7c* party, int itemId);
extern "C" int sprintf(char* arg0, const char* arg1, ...);
extern "C" void func_020113a8(void* arg0, int arg1, int arg2);
extern "C" void SetMotionIfDifferent_02033b68(Struct_02033b68* object, int motion);
extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);
extern "C" void func_ov017_0218d510(GameResources* arg0, SafeAllocator* arg1);
extern "C" void EnablePlayerControl_020397c0(void* object);
struct Struct_02015a98;
extern "C" void func_02015a98(Struct_02015a98*, int, int, int);
extern "C" void func_ov017_021cfd5c(unsigned char arg0, unsigned short arg1, unsigned short arg2);
extern "C" int func_ov017_0218d618(Struct_ov017_0218d618_2* arg0);
extern "C" void* memset(void* arg0, int arg1, unsigned int arg2);
extern "C" void* func_0205ec34(void);
extern "C" void func_ov017_021a9bc4(void* arg0, int arg1);
extern "C" void func_ov017_021a9a9c(void* arg0, int arg1, int arg2, int arg3, int arg4);
extern "C" void AppendToQueue_020469b4(Queue_0201bdac_2* queue, QueueNode_0201bdac* node);
extern "C" void* InitItemTable_020de824(void*);
extern "C" void ResetItemContext_0207cbe8(char*);
extern "C" int func_0207d538(void*, int, int, char*, int);
extern "C" void func_ov017_0218d644(GameResources*, Vector3fix*, int);
extern "C" void UnloadExtraSoundSet_0205eb80(void* manager);
extern "C" void LoadExtraSoundSet_0205eb54(void* manager, int soundSetToLoad, int soundSet);
extern "C" void PlayExtraSoundEffect_0205eb90(void* manager, int soundEffectIndex, int handle);
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern "C" void SetFlag_0206df6c(void* flagManager, unsigned char* flags, int flagIndex, int isSet);
extern "C" void func_ov017_021cdb00(int, int, int, int);
extern "C" int func_ov017_0218d75c(void* arg0);
extern "C" void SetMessageString_02046574(Struct_02046574_2* window, int index, char* text);
extern "C" void func_ov017_021c2744(Struct_ov017_021adcb0* arg0);
extern "C" void InsertAfterQueueHead_02046a3c(Queue_02046a3c_2* queue, QueueNode_02046a3c* node);

extern char data_ov017_021d799c[];
extern char data_ov017_021d79a2[];
extern AllocatorUnion gMainHeap_02114e20;
extern char gSoundEffectManager_02108760;
extern short data_ov017_021d6ac4[];
extern unsigned char data_ov017_021d6ac0[];

// USA: func_ov017_021adcb0
// JPN: func_ov017_021ae4b8
extern "C" ARM void func_ov017_021adcb0(Struct_ov017_021adcb0_4* arg0) {
    GameState* var0 = GameState::GetInstance();
    void* var1 = GetMessageWindow_020421a0();
    unsigned char* var2 = GetZone3D_02012fe4();
    LootableContainerManager* var3 = LootableContainerManager::GetMainInstance();
    Struct_02015ef4_3* var4 = (Struct_02015ef4_3*)(var2 + Enum_ov017_021adcb0_10020);
    void* var5 = GetTimedMessageQueue_020d7a50();
    GameObject* var6 = var0->GetPartyMemberByIndex(arg0->unknown_8_);
    GameResources* var7 = GetGameResources();
    Queue_0201bdac_2* var8 = (Queue_0201bdac_2*)var7->unknown_ptr_array_36fc[0];

    if (var6 == NULL) {
        func_ov017_021ae760(arg0);
        return;
    }
    if (var7) {
        func_ov017_0218d5ac(var7);
    }

    if (arg0->unknown_9_ == 0) {
        GameState* var9 = GameState::GetInstance();
        void* var10 = GetFollowCamera_020100f8((char*)var9);
        if (var10) {
            DisableCameraFollow_020a27a0(var10);
        }
        if (var7) {
            SetFlags04(var7, 0x80);
        }
        *(unsigned short*)((char*)var6 + 0xb2) = 0;
        SetFacing_02033834((Struct_02033834_2*)var6, arg0->unknown_10_);
        int* var11 = func_0202ae18();
        Struct_ov017_021adcb0_2* var12 = (Struct_ov017_021adcb0_2*)GetChest_020177a8(var2, arg0->unknown_a_);
        Container* var13 = NULL;
        if (var12) {
            if (arg0->unknown_20_) {
                var13 = func_02094d5c(var4, var12->unknown_1c_);
            } else {
                var13 = var3->GetContainerByID(var12->unknown_1c_, NULL);
            }
        }
        Party_02053f7c* var14 = (Party_02053f7c*)GetParty_02010828(var9);
        if (IsLocalWirelessOn_0202b7d8(var11) && IsLocalWirelessGuest_0202c540(var11) && var13 && var13->containerType == 0) {
#if !defined(jpn)
            char var15[0xc];
#endif
            char var16[0x50];
#if defined(jpn)
            sprintf(var16, data_ov017_021d7f9c[2], var6->baseStats_->unk);
            func_020d7e10(GetTimedMessageQueue_020d7a50(), var16, 0, 0, 1);
#else
            InitPartyMemberNoun_020e4bf4(var15, arg0->unknown_8_);
            *(char**)var1 = var15;
            func_02046608(var1, 0xc, ((int)GetGameString((eGameString)(0x28))), var16, 0xe3, 0, 1);
            func_020d7e10(GetTimedMessageQueue_020d7a50(), var16, 0, 0, 1, 1);
#endif
            func_ov017_021ae760(arg0);
        } else if (var13 && var13->unk_4_0 != 0) {
            DisablePlayerControl_020397cc((Struct_02018300_3*)var6, 1);
            void* var17 = GetTimedMessageQueue_020d7a50();
            if (func_020d805c((Struct_020d805c*)var17)) {
                ClearTimedMessageQueue_020d7aa0((TimedMessageQueue_020d7aa0_2*)var17);
            }
            int var18 = 0;
            int var19 = CountOwnedItem_02086aec(var14, 0x561c);
            int var20 = CountOwnedItem_02086aec(var14, 0x561a);
            int var21 = CountOwnedItem_02086aec(var14, 0x561b);
            if (var19 > 0) {
                var18 = 1;
            } else if (var13->unk_4_0 == 1 && (var20 > 0 || var21 > 0)) {
                var18 = 1;
            } else if (var13->unk_4_0 == 2 && var21 > 0) {
                var18 = 1;
            }
            if (var18) {
#if defined(jpn)
                char var22[0x78];
                sprintf(var22, data_ov017_021d8068, data_ov017_021d7f9c[1], var6->baseStats_->unk);
                func_020d7e10(GetTimedMessageQueue_020d7a50(), var22, 0, 0, 1);
#else
                char var23[0x100];
                char var24[0xc];
                char var25[0x100];
                int var26 = ((int)GetGameString((eGameString)(0x29)));
                sprintf(var25, data_ov017_021d799c, var26, ((int)GetGameString((eGameString)(0x2b))));
                InitPartyMemberNoun_020e4bf4(var24, arg0->unknown_8_);
                *(char**)var1 = var24;
                func_02046608(var1, 0xc, (int)var25, var23, 0xe3, 0, 1);
                func_020d7e10(GetTimedMessageQueue_020d7a50(), var23, 0, 0, 1, 1);
#endif
                arg0->unknown_c_ = 0xf;
                arg0->unknown_9_ = 9;
            } else {
#if defined(jpn)
                char var27[0x78];
                if (var20 > 0 || var21 > 0) {
                    sprintf(var27, data_ov017_021d8082, data_ov017_021d7f9c[1]);
                } else {
                    sprintf(var27, data_ov017_021d80ac, data_ov017_021d7f9c[1]);
                }
                func_020d7e10(GetTimedMessageQueue_020d7a50(), var27, 0, 0, 1);
#else
                char var28[0x100];
                if (var20 > 0 || var21 > 0) {
                    int var29 = ((int)GetGameString((eGameString)(0x29)));
                    sprintf(var28, data_ov017_021d799c, var29, ((int)GetGameString((eGameString)(0x2c))));
                } else {
                    sprintf(var28, data_ov017_021d79a2, ((int)GetGameString((eGameString)(0x29))));
                }
                func_020d7e10(GetTimedMessageQueue_020d7a50(), var28, 0, 0, 1, 1);
#endif
                arg0->unknown_e_ = 0;
                arg0->unknown_9_ = 8;
            }
        } else {
            DisablePlayerControl_020397cc((Struct_02018300_3*)var6, 1);
            if (arg0->unknown_20_) {
                func_020113a8(var9, *(unsigned short*)var2 % 20, arg0->unknown_a_);
            }
            SetMotionIfDifferent_02033b68((Struct_02033b68*)var6, 7);
            arg0->unknown_9_ = 1;
        }
        if ((arg0->unknown_9_ == 1 || arg0->unknown_9_ == 9) && var13 && var13->itemIDOrRank == 0x5617) {
            arg0->unknown_b_ = 1;
            arg0->unknown_2c_.ResetAllocatorPointer();
            arg0->unknown_2c_.CreateTypeA(AllocateRoundedSize_02012d88(&gMainHeap_02114e20, 0x4000), 0x4000);
            arg0->unknown_2c_.Reset();
            func_ov017_0218d510(GetGameResources(), &arg0->unknown_2c_);
        }
    } else if (arg0->unknown_9_ == 8) {
        arg0->unknown_e_ += var0->GetEffectiveDeltaTime();
        if (arg0->unknown_e_ > 0x2ee) {
            GameObject* var30 = var0->GetUnknownGameObject();
            if (var30) {
                EnablePlayerControl_020397c0(var30);
            }
            func_ov017_021ae760(arg0);
        }
    } else if (arg0->unknown_9_ == 9) {
        arg0->unknown_c_--;
        if (arg0->unknown_c_ <= 0) {
            SetMotionIfDifferent_02033b68((Struct_02033b68*)var6, 7);
            arg0->unknown_9_ = 1;
        }
    } else if (arg0->unknown_9_ == 1) {
        if (var6->obj3D_.normalizedAnimationTime_ >= 0x666) {
            Struct_ov017_021adcb0_2* var31 = (Struct_ov017_021adcb0_2*)GetChest_020177a8(var2, arg0->unknown_a_);
            if (var31) {
                if (var31->unknown_17_ == 2 || var31->unknown_17_ == 1) {
                    func_02015a98((Struct_02015a98*)var31, var6->obj3D_.unknown_4_, 1, 1);
                } else {
                    func_02015a98((Struct_02015a98*)var31, var6->obj3D_.unknown_4_, 1, 0);
                }
            }
            func_ov017_021cfd5c(var6->obj3D_.unknown_4_, *(unsigned short*)var2, arg0->unknown_a_);
            arg0->unknown_9_ = 2;
        }
    } else if (arg0->unknown_9_ == 2) {
        if (var6->obj3D_.normalizedAnimationTime_ >= 0xb33) {
            if (arg0->unknown_b_ && !func_ov017_0218d618((Struct_ov017_0218d618_2*)GetGameResources())) {
                return;
            }
            if (!arg0->unknown_21_ && !arg0->unknown_b_) {
                GameObject* var32 = var0->GetUnknownGameObject();
                if (var32) {
                    EnablePlayerControl_020397c0(var32);
                }
                void* var33 = GetFollowCamera_020100f8((char*)GameState::GetInstance());
                if (var33) {
                    EnableCameraFollow_020a2794(var33);
                }
                if (var7) {
                    ClearFlags04(var7, 0x80);
                }
            }
            arg0->unknown_9_ = 4;
        }
    } else if (arg0->unknown_9_ == 4) {
        var2 = GetZone3D_02012fe4();
        Struct_ov017_021adcb0_2* var34 = (Struct_ov017_021adcb0_2*)GetChest_020177a8(var2, arg0->unknown_a_);
        if (var34) {
            char* var35 = *(char**)((char*)var1 + Enum_ov017_021adcb0_96);
            memset(var35, 0, Enum_ov017_021adcb0_2400);
            int var36 = 0;
            if (var34) {
                func_0205ec34();
                unsigned short var37 = 0;
                Container* var38;
                if (arg0->unknown_20_) {
                    var38 = func_02094d5c(var4, var34->unknown_1c_);
                } else {
                    var38 = var3->GetContainerByID(var34->unknown_1c_, &var37);
                }
                if (var38) {
                    if (var38->lootType == 4) {
                        void* var39 = var7->unknown_ptr_array_3afc[0x1b];
                        func_ov017_021a9bc4(var39, 0);
                        func_ov017_021a9a9c(var39, 1, 0, 0, 0);
                        AppendToQueue_020469b4(var8, (QueueNode_0201bdac*)var39);
                        var36 = 1;
                    } else if (var38->lootType == 3) {
                        var36 = 1;
                        arg0->unknown_21_ = var36;
                        arg0->unknown_22_ = var38->itemIDOrRank;
                    } else {
                        Struct_ov017_021a7e14_4 var40;
                        InitItemTable_020de824(var40.itemTable_14_);
                        ResetItemContext_0207cbe8((char*)&var40);
                        char var41[0x80] = {};
                        ResetItemContext_0207cbe8((char*)&var40);
                        var40.pItemTable_2c_ = (ItemTable_0201099c_10*)(var2 + Enum_ov017_021adcb0_10068);
                        if (func_0207d538(&var40, var38->lootType, var38->itemIDOrRank, var41, 1)) {
#if defined(jpn)
                            sprintf(var35, data_ov017_021d80b0, var41);
#else
                            sprintf(var35, data_ov017_021d79a2, var41);
#endif
                            var36 = 1;
                        }
                    }
                }
            }
            if (!var36) {
#if defined(jpn)
                sprintf(var35, data_ov017_021d80b3);
#else
                sprintf(var35, (char*)((int)GetGameString((eGameString)(0x2d))));
#endif
            }
        }
        Struct_ov017_021adcb0_2* var42 = (Struct_ov017_021adcb0_2*)GetChest_020177a8(var2, arg0->unknown_a_);
        if (var42) {
            LootableContainerManager* var43 = LootableContainerManager::GetMainInstance();
            unsigned short var44 = 0;
            Container* var45;
            if (arg0->unknown_20_) {
                var45 = func_02094d5c(var4, var42->unknown_1c_);
            } else {
                var45 = var43->GetContainerByID(var42->unknown_1c_, &var44);
            }
            if (var45) {
                GameResources* var46 = GetGameResources();
                if (arg0->unknown_b_) {
                    func_ov017_0218d644(var46, &var45->position, 0);
                }
                int var47 = var45->lootType;
                if (var47 != 4) {
#if defined(jpn)
                    func_020d7e10(var5, *(char**)((char*)var1 + Enum_ov017_021adcb0_96), var47 == 2, var45->lootType == 2, 0);
#else
                    func_020d7e10(var5, *(char**)((char*)var1 + Enum_ov017_021adcb0_96), var47 == 2, var45->lootType == 2, 0, 0);
#endif
                    if (arg0->unknown_21_) {
                        UnloadExtraSoundSet_0205eb80(&gSoundEffectManager_02108760);
                        LoadExtraSoundSet_0205eb54(&gSoundEffectManager_02108760, 0x15e, 0x15e);
                        PlayExtraSoundEffect_0205eb90(&gSoundEffectManager_02108760, 0, 0);
                    } else if (var45->lootType != 0 && var45->itemIDOrRank != 0x5617) {
                        PlaySoundEffect_0205eaa0((SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 0xe, 0);
                    }
                }
                int var48 = var45->uniqueID;
                unsigned char* var49 = (unsigned char*)func_0205ec34();
                if (var45->containerType == 0) {
                    SetFlag_0206df6c(var49, var49 + 0x8c, var48 + 0x212, 1);
                    func_ov017_021cdb00(1, var48, 1, -1);
                } else if (!arg0->unknown_20_) {
                    SetFlag_0206df6c(var49, var49 + 0x8c, var48 + 0x79e, 1);
                }
                var45->unk_4_0 = 0;
                var45->lootType = 0;
            }
        }
        arg0->unknown_9_ = 5;
    } else if (arg0->unknown_9_ == 5) {
        if (arg0->unknown_b_) {
            if (!func_ov017_0218d75c(GetGameResources())) {
                GameObject* var50 = var0->GetUnknownGameObject();
                if (var50) {
                    EnablePlayerControl_020397c0(var50);
                }
                func_ov017_021ae760(arg0);
            }
        } else if (arg0->unknown_21_) {
            arg0->unknown_9_ = 6;
        } else {
            func_ov017_021ae760(arg0);
        }
    } else if (arg0->unknown_9_ == 6) {
        Struct_ov017_021adcb0_3* var51 = (Struct_ov017_021adcb0_3*)var7->unknown_ptr_array_3afc[0x2c];
        if (var51->unknown_2_ == 0) {
            Struct_ov017_021adcb0_2* var52 = (Struct_ov017_021adcb0_2*)GetChest_020177a8(var2, arg0->unknown_a_);
            if (var52) {
                var52->unknown_16_ = 0;
            }
            char var53[0x78];
            var53[0] = 0;
#if defined(jpn)
            const char** var54 = data_ov017_021d7fb4;
            const unsigned char* var56 = data_ov017_021d6ec0;
#else
            const short* var55 = data_ov017_021d6ac4;
            const unsigned char* var56 = data_ov017_021d6ac0;
#endif
            for (int var57 = 0; var57 < 3; var57++) {
                unsigned char var58 = var56[var57];
                if (var58 == arg0->unknown_22_) {
#if defined(jpn)
                    sprintf(var53, data_ov017_021d7f9c[0], var54[var57]);
#else
                    SetMessageString_02046574((Struct_02046574_2*)var1, 0, (char*)((int)GetGameString((eGameString)(var55[var57]))));
                    func_02046608(var1, 0xc, ((int)GetGameString((eGameString)(0x2a))), var53, 0xe3, 0, 1);
#endif
                }
            }
#if defined(jpn)
            func_020d7e10(GetTimedMessageQueue_020d7a50(), var53, 0, 0, 1);
#else
            func_020d7e10(GetTimedMessageQueue_020d7a50(), var53, 0, 0, 1, 1);
#endif
            func_ov017_021c2744((Struct_ov017_021adcb0*)var51);
            var51->unknown_14_ = var6->obj3D_.unknown_4_;
            var51->unknown_11_ = 1;
            var51->unknown_18_ = arg0->unknown_22_;
            InsertAfterQueueHead_02046a3c((Queue_02046a3c_2*)var8, (QueueNode_02046a3c*)var51);
        }
        func_ov017_021ae760(arg0);
    }
}
