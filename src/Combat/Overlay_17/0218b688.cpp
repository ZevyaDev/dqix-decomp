#include <globaldefs.h>
#include "Resource/FontBankLoader.h"
#include "World/ZoneLootableRecord.h"
#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/OverlayId.h"
#include "Resource/ActionDataTables.h"
#include "World/LootableContainer.h"
#include "Graphics/LightingManager.h"
#include "Input/Input.h"
#include "Resource/Brightness.h"
#include "Graphics/SPRSprite.h"
#include "Graphics/TextureArena.h"
#include "NitroSDK/VRAMAllocation.h"
#include "Resource/GameStrings.h"
#include "NitroSDK/Graphics3D/Graphics3D.h"

#if defined(jpn)
#define func_02032370 func_02031ea8
#endif

#if defined(jpn)
#define func_02013750 func_02013518
#endif

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
#define func_020ca458 func_020cbf24
#endif

#if defined(jpn)
#define func_020c555c func_020c7028
#endif

#if defined(jpn)
#define func_0206dfb0 func_0206f104
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
#define func_0203bd08 func_0203b760
#endif

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

#if defined(jpn)
#define func_02011584 func_020112f4
#endif

#if defined(jpn)
#define func_020c51dc func_020c6ca8
#endif



struct GameResources;
struct AllocatorUnion;

extern "C" unsigned int* func_020d6c00();
extern "C" void SetGlobalFlags_020466e4(unsigned int* globalFlags, unsigned int mask);
struct GlobalFlags_02038598_4;
extern "C" void ClearGlobalFlags_020466f4(GlobalFlags_02038598_4*, unsigned int);
extern "C" int GetTitleState_0201201c(void* gameState);
extern "C" void SetTitleState_02012010(void* gameState, int state);
struct GameState_02000c9c_12;
extern "C" unsigned char GetRequestedMovie_020115a8(GameState_02000c9c_12*);
struct Struct_02000c9c_14;
extern "C" void ClearRequestedMovie_020115c0(Struct_02000c9c_14*);
extern "C" void SetLoadingIndicator_020daf9c(int isShown, int isFadeWaitSkipped, int isScreenBlanked, int isMainScreenForced);
void SetMainBrightness(GameResources*, int, int);
void SetSubBrightness(GameResources*, int, int);
extern "C" void SetResources_0200fb84(int*, int);
extern "C" char* GetZone3D_02012fe4();
extern "C" void* GetZoneEntry_0200fd0c(GameState* gameState);
extern "C" void InitSkillBonusTable_0201133c(char*);
extern "C" void* GetPartyMemberColorPalettes_020a6084();
extern "C" void func_020a6180(void* arg0);
extern "C" void func_020a6194(void* arg0);
extern "C" void* GetBGVRAMManager_0203b628();
extern "C" void ResetBGVRAMManager_0203b634(char*);
extern "C" void* func_0203bd08();
extern "C" void ResetOAMManager_0203bd24(char*);
extern "C" void* GetNPCManager_0203cf4c();
struct NPCManager_0203cf58;
extern "C" void InitNPCManager_0203cf58(NPCManager_0203cf58*);
extern "C" void* func_0202ae18();
extern "C" void ResetLocalWireless_0202aec0(void* wireless);
extern "C" void* func_0202ae24();
extern "C" void ResetLocalWirelessPacketQueue_0205e22c(void* packetQueue);
extern "C" void* func_02011584(void* arg0);
extern "C" void func_02099898(unsigned int*);
extern "C" void func_ov017_021b2f64(unsigned char*);
extern "C" void* GetFieldItemSpots_0208e0a8();
extern "C" void func_0208e4bc(char*);
extern "C" void* GetWirelessLockTable_020e2ff8();
struct Struct_020e3004;
extern "C" void func_020e3004(Struct_020e3004*);
extern "C" void* GetEventSyncTable_020e3808();
struct EventSyncEntry_020e3814;
extern "C" void func_020e3814(EventSyncEntry_020e3814*);
extern "C" void* func_020e3580();
struct Struct_020e358c;
extern "C" void func_020e358c(Struct_020e358c*);
extern "C" char* func_0205ec34();
extern "C" char* GetQuestManager_02094d6c();
extern "C" unsigned char GetGameMode_0200fb9c(char*);
extern "C" void SetGameMode_0200fb94(char*, unsigned char);
extern "C" void func_0205facc(void* arg0);
extern "C" void func_02095518(char*);
extern "C" void ClearAlchemyRecipeEntries_020ac0dc();
extern "C" void func_02096524(void* arg0);
extern "C" void* GetColorFade_020704fc();
struct Struct_02108d5c;
extern "C" void ResetColorFade_02070508(Struct_02108d5c*);
extern "C" void SetMusicVolume_0209c2e0(void* manager, int volume, int fadeDuration);
extern "C" void SetSoundEffectVolume_0205e944(void* manager, int volume);
extern "C" void* GetTimedMessageQueue_020d7a50();
struct Struct_0214e34c;
extern "C" void func_020d7a5c(Struct_0214e34c*);
void LockStagedTextureVRAMCopying();
void UnlockStagedTextureVRAMCopying();
void UpdateVRAMStagingVRAMBanks();
extern "C" unsigned int DisableTextureImageVRAMBanks();
extern "C" unsigned int DisableTexturePaletteVRAMBanks();
extern "C" unsigned int DisableMainBGVRAMBanks();
extern "C" unsigned int DisableSubBGVRAMBanks();
extern "C" unsigned int DisableMainObjVRAMBanks();
extern "C" unsigned int DisableSubObjVRAMBanks();
extern "C" void func_ov017_0218d274(void* arg0);
extern "C" void MapVRAMBanksToTexturePalette(int value);
extern "C" void MapVRAMBanksToMainBG(int v);
extern "C" void MapVRAMBanksToSubBG(int v);
extern "C" void MapVRAMBanksToMainObj(int mode);
extern "C" void MapVRAMBanksToSubObj(int value);
extern "C" void SetMainDisplayAndBGMode_020c391c(int displayMode, int bgMode, int isBG03D);
extern "C" void SetSubBGMode_020c3984(unsigned int bgMode);
extern "C" void func_020c51dc();
extern "C" void ResetMatrixStacksToIdentity_020c537c();
extern "C" void func_0202ac74();
extern "C" void SetPrintMode_02028d68(int mode);
extern "C" void UpdateLocalWirelessPlayerCount_0202c288(void* wireless);
extern "C" int IsLocalWirelessOn_0202b7d8(int*);
extern "C" void SetProtagonistObjectIndex_020100a0(GameState* gameState, int protagonistObjectIndex);
extern "C" unsigned char GetProtagonistObjectIndex_020100a8(GameState* gameState);
struct LocalWireless_0202c1a4;
extern "C" int GetOwnProtagonistObjectIndex_0202c1a4(LocalWireless_0202c1a4*);
extern "C" void func_020c555c(int);
extern "C" void func_ov017_021a02f0(void* arg0);
extern "C" void func_02079870(char*);
extern "C" void func_020798b8(char*);
struct Struct_020995c0;
extern "C" void func_020998c4(Struct_020995c0*);
extern "C" void* GetZoneMusicOverrides_0209cb68();
struct Struct_0209cbb8;
extern "C" void ResetZoneMusicOverrides_0209cbb8(Struct_0209cbb8*);
extern "C" void LoadZoneMusicOverrides_0209cbcc(void* overrides);
extern "C" void* func_02099f60();
extern "C" void func_02099f6c(char*);
extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion*, unsigned int);
extern "C" void InitZone_02013718(char* zone, int allocator, int textureArena);
extern "C" void InitCamera_0202df68(void* camera);
struct Struct_0204a120_2;
extern "C" void InitKeyControlledCamera_020a2cf0(Struct_0204a120_2*);
extern "C" void InitFollowCamera_020a2010(void* storage);
extern "C" void SetCamera_020100c4(GameState* gameState, int camera);
struct Struct_02046958;
extern "C" void func_02046958(Struct_02046958*);
extern "C" void func_ov017_021a124c(void* arg0);
extern "C" void CreatePartyMemberObject_ov017_0218f064(void* gameResources, int memberIndex, int kind, int requestModelLoad, int arg4);
extern "C" int func_02011ff0(void* arg0, int arg1);
extern "C" void* GetCompanionByIndex_0200ff58(GameState* gameState, int index);
extern "C" void SetLeaderObjectIndex_020546a0(void* companion, int leaderObjectIndex);
extern "C" char* func_02053c6c(unsigned char*);
extern "C" int func_020aaf84(void* arg0, int arg1, int arg2, int arg3);
extern "C" int func_020ac864(int arg0);
extern "C" int GetSaveHeaderStatus_020ab9c0(int isSecondCopy);
extern "C" int func_020abca8();
struct Struct_02011544;
extern "C" void func_02011544(Struct_02011544*);
struct Struct_02000c9c_9;
extern "C" int func_02011570(Struct_02000c9c_9*);
extern "C" void* GetFieldItemSpotMarkers_0208e9e8();
extern "C" void func_0208ea10(void* arg0, int arg1);
unsigned long long GetCurrentTimestamp();
extern "C" int GetOwnPartyOrder_02011494(char*, void*);
extern "C" int func_020dcd40();
extern "C" void RebuildFieldPartyOrder_ov017_02191108(void* gameResources, int resumeFollowing, int updatePlayerControl, int clearFollowTrails, int recomputeCameraOffset);
extern "C" void func_020897b4(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int arg8);
extern "C" void func_0201099c(void* arg0);
extern "C" void InitZoneEntry_02070378(char*);
extern "C" void SetStoryChapter_02010774(char*, int);
extern "C" void SetStoryStep_020107a8(char*, int);
extern "C" void SetStorySubStep_020107dc(char*, int);
extern "C" void SetFlag_0206df6c(void* flagManager, unsigned char* flags, int flagIndex, int isSet);
extern "C" void func_020120f0(void* arg0);
extern "C" int func_02032370(int arg0);
extern "C" void func_02039768(GameObject* arg0, void* arg1);
extern "C" short GetOwnPartyLeaderObjectIndex_020100b0(GameState* gameState);
extern "C" void SetCameraTargetObjectIndex_020a2770(void* camera, short targetObjectIndex);
extern "C" int rand();
extern "C" void func_0201206c(void* arg0, int arg1);
extern "C" void ClearFlagRange_0206dfe8(void* flagManager, int firstFlag, int flagCount);
extern "C" void* GetEffectManager_02057924();
struct Struct_02057930;
extern "C" void ResetEffectManager_02057930(Struct_02057930*);
extern "C" void ClearEffectManager_02057978(Struct_02057930*);
extern "C" void* GetActiveZones_02027ca4();
#if defined(jpn)
extern "C" void func_02028894(void* arg0, void* arg1);
#else
extern "C" void func_02028894(void* arg0, void* arg1, void* arg2);
#endif
extern "C" void ResetActiveZones_020287b4(void* zones);
extern "C" void* GetBattleNumberPopups_02039e70();
extern "C" void ResetBattleNumberPopups_02039e7c(void* popups);
struct BattleNumberPopups_0203a54c;
extern "C" void ReleaseBattleNumberPopupSprites_0203a54c(BattleNumberPopups_0203a54c*);
extern "C" void* GetMessageWindow_020421a0();
extern "C" void InitMessageWindow_02042c68(void* window);
extern "C" void CloseMessageWindow_02043124(void* window);
extern "C" void SetMessageWindowTextureArena_02042b30(void* window, void* textureArena);
extern "C" void LoadFieldIcons_ov017_0219b624(void* gameResources);
extern "C" void LoadCommonFieldResources_ov017_0219ba0c(void* gameResources, int isIconsOnly);
struct TextureVRAMArea_0203d028;
extern "C" void InitMessageGlyphs_020432c4(void* window);
extern "C" void func_02020554(void* arg0);
extern "C" void* GetNoticeQueue_020936f8();
extern "C" void func_020938f0(void* arg0);
extern "C" void func_020939ac(void* arg0);
extern "C" void func_0206ebf4(char*);
extern "C" void* GetBattleJoinTable_0207d78c();
struct Struct_0207d798;
extern "C" void func_0207d798(Struct_0207d798*);
extern "C" int func_0206dfb0(int arg0, unsigned char* arg1, int arg2);
extern "C" void func_ov017_0219bfb4(int arg0, int arg1);
extern "C" void ResetZoneLoadTask_ov017_0219e310(unsigned char*, int);
struct Queue_0201bdac_2;
struct QueueNode_0201bdac;
extern "C" void AppendToQueue_020469b4(Queue_0201bdac_2*, QueueNode_0201bdac*);
struct Queue_0203d028_4;
extern "C" void UpdateTaskQueue_ov017_021a3498(Queue_0203d028_4*);
extern "C" void ResetEventTask_ov017_021baedc(void* node, int isRestart);
extern "C" void ResetMenuTask_ov017_021b2174(unsigned char*);
struct MenuTask_0206f81c_2;
extern "C" void SetMenuTaskFileName_ov017_021b2ba0(MenuTask_0206f81c_2*, char*);
extern "C" void SetMenuTaskSetupFunction_ov017_021b2bd0(void* menuTask, int setupFunction, int overlayId);
extern "C" int GetMainBGAssignedVRAMSize();
extern "C" void func_020ca458(unsigned int arg0, void* arg1, int arg2);
extern "C" void WaitForVBlank_020c9820();
extern "C" void TurnOnMainDisplay_020c38d4();
struct GameState_0200f3a4_9;
extern "C" void ResetGameSpeedAndDeltaTime_02010124(GameState_0200f3a4_9*);
extern "C" void func_020c3a0c(int arg0);
struct QueueNode_02015438;
extern "C" int GetQueueHeadType_02046b24(QueueNode_02015438**);
extern "C" void func_0206e424(void* arg0, int arg1);
extern "C" void ResetWingsAndHaloTask_ov017_021bdbf0(unsigned char*);
extern "C" void func_0202ad30();
extern "C" void func_0202adf0();
extern "C" void UpdateInput_02012efc();
int IsBrightnessTransitionActive(GameResources*);
extern "C" int IsQueueEmpty_02046b08(void**);
struct Vector3i;
struct Struct_020115d0;
extern "C" int func_020115d0(Struct_020115d0*);
extern "C" int func_020115e8(void* arg0);
extern "C" void func_02011600(void* arg0);
struct Struct_02071488;
extern "C" int func_02071574(unsigned int, Struct_02071488*);
extern "C" int func_02011610(void* arg0);
extern "C" int func_02011628(void* arg0);
extern "C" void func_02011634(void* arg0);
extern "C" void func_020bc028(int arg0);
extern "C" void func_020d84e0();
extern "C" void func_0202aff4(void* arg0);
extern "C" void UpdateMessageWindowSpriteLoad_02043368(void* window);
extern "C" void func_ov017_0218cbd4(void* arg0);
extern "C" void func_ov017_02191cc0(void* arg0);
extern "C" void func_ov017_02195a20(void* arg0);
extern "C" void SleepOrCycleCurrentContext_020d9834(int milliseconds);
extern "C" void UpdateJingle_0209c840(void* manager);
extern "C" void PlayPendingSound_0203aa08(void* manager);
extern "C" void UpdateSound_020bbd9c();
extern "C" void CleanInvalidateOAMBuffers_0203bd88(void* arg0);
extern "C" void DrawMessageGlyphs_0204359c(void* window, int glyphCount);
extern "C" void FlushNPCSpriteTextures_0203dd94(char*);
extern "C" void func_ov017_0219a188(void* arg0);
extern "C" void func_ov017_021a63cc(void* arg0);
extern "C" void Swap3DBuffers_020d86d0(int keepTranslucentOrder, int useWDepth);
extern "C" void CopyTaskQueueToVRAM_ov017_021a4358(int queue);
struct OAMManager_0203bdb0;
extern "C" void UploadOAMBuffers_0203bdb0(OAMManager_0203bdb0*);
extern "C" int* GetEquipMenu_ov017_021a193c(int*);
extern "C" void UpdateMessageWindowGraphics_020439b0(void* window, int arg1);
struct Struct_020579ec;
extern "C" void func_020579ec(Struct_020579ec**);
extern "C" void func_ov017_021a63d0(void* arg0);
extern "C" void func_ov017_0219a18c(void* arg0);
extern "C" void UploadBGScreenBuffers_0203ba74(void* bgVRAMManager);
extern "C" void func_02027438(void* arg0);
struct Struct_020275e4;
extern "C" void func_020275e4(Struct_020275e4*);
struct Struct_0205eac8;
extern "C" int GetLoadedSoundSet_0205eac8(Struct_0205eac8*);
extern "C" void LoadSoundEffectSet_0205ea20(void* arg0, int soundSet);
struct Struct_02109bf4_3;
extern "C" void ResetMusic_0209c20c(Struct_02109bf4_3*);
struct SoundEffectManager_0205e8ec;
extern "C" void ResetSoundEffects_0205e8ec(SoundEffectManager_0205e8ec*);
extern "C" void func_ov017_021a3ef0(void* arg0);
struct NPCManager_0203cfb4;
extern "C" void ResetNPCManager_0203cfb4(NPCManager_0203cfb4*);
extern "C" void UnloadFieldObjects_ov017_021a316c(void* gameResources);
extern "C" void DestroyMessageWindow_02043000(char*);
extern "C" void func_ov017_02190238(void* arg0);
extern "C" void func_02013750(void* arg0, int arg1);
extern "C" void func_020998ac(int*);
extern "C" void FreeZoneMusicOverrides_0209cd24(Struct_0209cbb8*);
extern "C" void UnloadFieldIcons_ov017_0219b938(void* gameResources);
extern "C" void func_ov017_0219bc50(unsigned char*);
extern "C" void func_02012da4(AllocatorUnion*, void*);
extern "C" void func_ov017_021a0790(char*);
extern "C" void func_ov017_021a0964(char*);
extern "C" void func_ov017_021a0ba8(char*);
extern "C" void func_ov017_021a0f40(char*);
extern "C" void func_ov017_021a1114(char*);
extern "C" void func_ov017_021a0d6c(char*);
extern "C" void func_ov017_021a0470(void* arg0);
extern "C" void ClearGameObjects_0200fd58(GameState* gameState);
extern "C" void ClearSubOverlayStack_020a1edc();
extern "C" void ClearOverlayStack_020a1de4();
extern "C" void SetupTitleMenu_ov004_0216e9cc();
extern "C" void func_ov004_0216f854();

struct Struct_02109bf4_9 {
    char unknown_0_[0xc8];
    unsigned char unknown_c8_;
};

struct Struct_ov017_021d82e0_2 {
    unsigned char unknown_0_;
    char unknown_1_[3];
    int unknown_4_;
};

extern Struct_02109bf4_9 gMusicManager_02109bf4;
extern char gSoundEffectManager_02108760;
extern char data_ov017_021d615c;
extern char gMainHeap_02114e20;
extern char data_ov017_021d736c;
extern char data_ov017_021d7378;
extern Struct_ov017_021d82e0_2 data_ov017_021d82e0;
extern int data_02114e50;

struct Struct_ov017_0218b688 {
    unsigned short unknown_0_;
    char unknown_2_[5];
    unsigned char unknown_7_;
    char unknown_8_[8];
    int unknown_10_[3];
    unsigned short unknown_1c_;
    char unknown_1e_[2];
    int unknown_20_;
    int unknown_24_;
    int unknown_28_;
};

struct Struct_ov017_0218b688_2 {
    char unknown_0_[0x49c];
    unsigned char unknown_49c_0_ : 1;
};

struct Struct_ov017_0218b688_3 {
    char unknown_0_[0x24];
    unsigned char unknown_24_;
    char unknown_25_[3];
    int unknown_28_;
    int unknown_2c_;
};

struct Struct_ov017_0218b688_4 {
    char* unknown_0_;
};

struct Struct_01ff91ac_17 {
    char unknown_0_[0x48];
};

struct Struct_ov017_0218b688_5 {
    char unknown_0_[0x28];
    unsigned char unknown_28_;
    char unknown_29_[0x38 - 0x29];
    char unknown_38_[0xc4 - 0x38];
    SafeAllocator unknown_c4_;
    char unknown_d8_[0x150 - 0xd8];
    char unknown_150_[0x27c - 0x150];
#if !defined(jpn)
    char unknown_27c_[0x2cc - 0x27c];
#endif
    char unknown_2cc_[0x87c - 0x2cc];
    char unknown_87c_[0xf0c - 0x87c];
#if defined(jpn)
    char unknown_f0c_[0x28f8 - 0xebc];
#else
    char unknown_f0c_[0x2b08 - 0xf0c];
#endif
    int unknown_2b08_;
    char unknown_2b0c_[0x2b90 - 0x2b0c];
    Struct_02012fa4 unknown_2b90_[0x12];
    char unknown_3520_[0x3634 - 0x3520];
    unsigned char unknown_3634_[0x12];
    unsigned char unknown_3646_[0x12];
    unsigned char unknown_3658_[0x12];
    char unknown_366a_[0x36d0 - 0x366a];
    char* unknown_36d0_;
    char unknown_36d4_[0x36fc - 0x36d4];
    void* unknown_36fc_;
    void* unknown_3700_;
    void* unknown_3704_;
    void* unknown_3708_;
    void* unknown_370c_;
    char unknown_3710_[0x371c - 0x3710];
    Struct_ov017_0218b688_3* unknown_371c_;
    char unknown_3720_[0x3734 - 0x3720];
    char* unknown_3734_;
    char unknown_3738_[0x373c - 0x3738];
    Struct_01ff91ac_17 unknown_373c_[4];
#if defined(jpn)
    char unknown_364c_[0x3b3c - 0x385c];
#else
    char unknown_385c_[0x3b4c - 0x385c];
#endif
    void* unknown_3b4c_;
    char unknown_3b50_[0x3b60 - 0x3b50];
    char* unknown_3b60_;
    char unknown_3b64_[0x4324 - 0x3b64];
    int unknown_4324_;
#if defined(jpn)
    char unknown_4108_[0x4434 - 0x4328];
#else
    char unknown_4328_[0x44c4 - 0x4328];
#endif
    void* unknown_44c4_;
};

#if defined(jpn)
enum { Enum_ov017_0218b688_15820 = 0x3d44, Enum_ov017_0218b688_396 = 0x180, Enum_ov017_0218b688_24 = 0x10 };
#else
enum { Enum_ov017_0218b688_15820 = 0x3dcc, Enum_ov017_0218b688_396 = 0x18c, Enum_ov017_0218b688_24 = 0x18 };
#endif
#define IS_OBJ_FLAG2_SET(h) ((h)->unknown_0_ != 0 ? ((*(int*)((h)->unknown_0_ + Enum_ov017_0218b688_15820) & 2) ? 1 : 0) : 0)

// USA: func_ov017_0218b688
extern "C" ARM void func_ov017_0218b688(Struct_ov017_0218b688_5* arg0) {
    char var0[0x2c8];
    char var1[0x68];
    char var2[8];
    unsigned char var3[4];

    SafeAllocator::GetLiveCount();
    unsigned int* var4 = func_020d6c00();
    SetGlobalFlags_020466e4(var4, 0x100);
    GameState* var5 = GameState::GetInstance();
    int var6 = GetTitleState_0201201c(var5);
    unsigned char var7 = GetRequestedMovie_020115a8((GameState_02000c9c_12*)var5);
    if (var6 != 5 && var7 != 4 && var7 != 8 && var7 != 0xc) {
        SetLoadingIndicator_020daf9c(1, 0, 1, 0);
    }
    SetMainBrightness((GameResources*)arg0, -16, 0);
    SetSubBrightness((GameResources*)arg0, -16, 0);
    SetResources_0200fb84((int*)var5, (int)arg0);
    BackgroundLoader* var8 = BackgroundLoader::GetInstance();
    char* var9 = GetZone3D_02012fe4();
    Struct_ov017_0218b688* var10 = (Struct_ov017_0218b688*)GetZoneEntry_0200fd0c(var5);
    var8->MaybeReset();
    InitSkillBonusTable_0201133c((char*)var5);
    void* var11 = GetPartyMemberColorPalettes_020a6084();
    func_020a6180(var11);
    func_020a6194(var11);
    void* var12 = GetBGVRAMManager_0203b628();
    ResetBGVRAMManager_0203b634((char*)var12);
    void* var13 = func_0203bd08();
    ResetOAMManager_0203bd24((char*)var13);
    void* var14 = GetNPCManager_0203cf4c();
    InitNPCManager_0203cf58((NPCManager_0203cf58*)var14);
    void* var15 = func_0202ae18();
    ResetLocalWireless_0202aec0(var15);
    SetFlags00((GameResources*)arg0, 2);
    ResetLocalWirelessPacketQueue_0205e22c(func_0202ae24());
    void* var16 = func_02011584(var5);
    func_02099898((unsigned int*)var16);
    for (int var17 = 0; var17 < 4; var17++) {
        func_ov017_021b2f64((unsigned char*)&arg0->unknown_373c_[var17]);
    }
    LootableContainerManager::GetMainInstance()->Reset();
    func_0208e4bc((char*)GetFieldItemSpots_0208e0a8());
    func_020e3004((Struct_020e3004*)GetWirelessLockTable_020e2ff8());
    func_020e3814((EventSyncEntry_020e3814*)GetEventSyncTable_020e3808());
    func_020e358c((Struct_020e358c*)func_020e3580());
    char* var18 = func_0205ec34();
    char* var19 = GetQuestManager_02094d6c();
    if (GetRequestedMovie_020115a8((GameState_02000c9c_12*)var5) == 0) {
        if (GetTitleState_0201201c(var5) == 5 || GetGameMode_0200fb9c((char*)var5) == 4) {
            func_0205facc(var18);
            func_02095518((char*)var19);
            ClearAlchemyRecipeEntries_020ac0dc();
        }
        func_02096524(var19);
    }
    *(int*)(var18 + 0x480) = 0;
    *(int*)(var18 + 0x47c) = 0;
    ResetColorFade_02070508((Struct_02108d5c*)GetColorFade_020704fc());
    SetMusicVolume_0209c2e0(&gMusicManager_02109bf4, 0x7f, 0);
    SetSoundEffectVolume_0205e944(&gSoundEffectManager_02108760, 0x7f);
    gMusicManager_02109bf4.unknown_c8_ &= ~4;
    func_020d7a5c((Struct_0214e34c*)GetTimedMessageQueue_020d7a50());
    if (GetTitleState_0201201c(var5) == 5 && GetGameMode_0200fb9c((char*)var5) != 9) {
        SetGameMode_0200fb94((char*)var5, 6);
    }

    LockStagedTextureVRAMCopying();
    DisableTextureImageVRAMBanks();
    DisableTexturePaletteVRAMBanks();
    DisableMainBGVRAMBanks();
    DisableSubBGVRAMBanks();
    DisableMainObjVRAMBanks();
    DisableSubObjVRAMBanks();
    func_ov017_0218d274(arg0);
    MapVRAMBanksToTexturePalette(0x40);
    MapVRAMBanksToMainBG(0x10);
    *(volatile unsigned int*)0x4000000 &= ~0x7000000;
    *(volatile unsigned int*)0x4000000 &= ~0x38000000;
    *(volatile unsigned short*)0x400000a = (*(volatile unsigned short*)0x400000a & 0x43) | 4;
    *(volatile unsigned int*)0x4000000 = (*(volatile unsigned int*)0x4000000 & ~0x1f00) | 0x1300;
    SetMainDisplayAndBGMode_020c391c(1, 0, 1);
    SetSubBGMode_020c3984(0);
    *(volatile unsigned int*)0x4001000 = (*(volatile unsigned int*)0x4001000 & ~0x1f00) | 0x1300;
    MapVRAMBanksToSubBG(0x80);
    unsigned short* var20 = (unsigned short*)0x4001008;
    var20[0] = (var20[0] & 0x43) | 0x4e00;
    var20[1] = (var20[1] & 0x43) | 0xd00;
    MapVRAMBanksToMainObj(0x20);
    *(volatile unsigned int*)0x4000000 = (*(volatile unsigned int*)0x4000000 & 0xffcfffef) | 0x10;
    MapVRAMBanksToSubObj(0x100);
    *(volatile unsigned int*)0x4001000 = (*(volatile unsigned int*)0x4001000 & 0xffcfffef) | 0x10;
    UpdateVRAMStagingVRAMBanks();
    UnlockStagedTextureVRAMCopying();
    *(unsigned short*)0x4000304 &= ~0x8000;
    Nitro3D_FinishRender();
    func_020c51dc();
    ResetMatrixStacksToIdentity_020c537c();
    unsigned short* var21 = (unsigned short*)0x4001008;
    *(unsigned short*)0x400000a &= ~3;
    *(unsigned short*)0x4000008 = (*(unsigned short*)0x4000008 & ~3) | 1;
    var21[0] = (var21[0] & ~3) | 1;
    var21[1] = (var21[1] & ~3) | 2;
    var21[2] = (var21[2] & ~3);
    func_0202ac74();
    SetPrintMode_02028d68(3);
    InitializeTextureImageAllocation(4, 1);
    InitializeTexturePaletteVRAMAllocation((unsigned int)((void*)0x4000), 1);

    UpdateLocalWirelessPlayerCount_0202c288(var15);
    if (IsLocalWirelessOn_0202b7d8((int*)var15) == 0) {
        SetProtagonistObjectIndex_020100a0(GameState::GetInstance(), 0);
    } else {
        GameState* var22 = GameState::GetInstance();
        SetProtagonistObjectIndex_020100a0(var22, GetOwnProtagonistObjectIndex_0202c1a4((LocalWireless_0202c1a4*)var15));
    }
    func_020c555c((int)&data_ov017_021d615c);
    func_ov017_021a02f0(arg0);
    ClearGlobalFlags_020466f4((GlobalFlags_02038598_4*)var4, 0x100);
    ActionTables_02108e10* var23 = GetActionTables_020797dc();
    func_02079870((char*)var23);
    func_02079900(var23, (SafeAllocator*)arg0->unknown_150_);
    func_020998c4((Struct_020995c0*)var16);
    void* var24 = GetZoneMusicOverrides_0209cb68();
    ResetZoneMusicOverrides_0209cbb8((Struct_0209cbb8*)var24);
    LoadZoneMusicOverrides_0209cbcc(var24);
    func_02099f6c((char*)func_02099f60());
    ((SPRSprite*)(&arg0->unknown_2b90_[11]))->Reset();
    int var25 = 0;
#if !defined(jpn)
    InitializeGameStrings();
    void* var26 = AllocateRoundedSize_02012d88((AllocatorUnion*)&gMainHeap_02114e20, 0x1866);
    if (var26 != 0) {
        ReserveGameStringMemory((void*)(var26), 0x1866);
    }
    LoadGameStrings();
#endif
    if (GetGameMode_0200fb9c((char*)var5) == 9) {
        var25 = 1;
        arg0->unknown_c4_.CreateTypeA(AllocateRoundedSize_02012d88((AllocatorUnion*)&gMainHeap_02114e20, 0x30000), 0x30000);
        ((TextureArena*)(arg0->unknown_f0c_))->Initialize(0x10, 0x10);
    }
    InitZone_02013718(var9, (int)arg0->unknown_38_, (int)arg0->unknown_2cc_);
    InitCamera_0202df68(var0);
    InitKeyControlledCamera_020a2cf0((Struct_0204a120_2*)var0);
    InitFollowCamera_020a2010(var0);
    SetCamera_020100c4(var5, (int)var0);
    func_02046958((Struct_02046958*)arg0->unknown_36fc_);
    func_02046958((Struct_02046958*)arg0->unknown_3700_);
    func_02046958((Struct_02046958*)arg0->unknown_3704_);
    func_ov017_021a124c(arg0->unknown_3708_);
    int var27;
    int var28;
    int var29 = 0;
    Struct_ov017_0218b688_3* var30 = arg0->unknown_371c_;
    var30->unknown_24_ = var29;
    var30->unknown_28_ = var29;
    var30->unknown_2c_ = var29 - 1;
    var27 = var29;
    int var31 = var29;
    int var32 = var29;

    if (GetGameMode_0200fb9c((char*)var5) != 6 && GetGameMode_0200fb9c((char*)var5) != 9) {
        if (GetRequestedMovie_020115a8((GameState_02000c9c_12*)var5) != 0) {
            var27 = 1;
        } else {
            if (GetGameMode_0200fb9c((char*)var5) == 0 || GetGameMode_0200fb9c((char*)var5) == 5) {
                int var33 = GetGameMode_0200fb9c((char*)var5) == 5;
                var27 = var29 = 1;
                var31 = !var33;
                if (GetTitleState_0201201c(var5) == 6) {
                    var28 = 0;
                    if (func_020aaf84(var2, 0, var33, 0) != 0) {
                        if (func_020ac864(var31 == 0) != 0) {
                            var28 = 1;
                            if (var33 != 0 && GetSaveHeaderStatus_020ab9c0(0) == 0 &&
                                func_020abca8() == 0) {
                                func_02011544((Struct_02011544*)var5);
                                var28 = 0;
                            }
                        } else {
                            func_02011544((Struct_02011544*)var5);
                        }
                    }
                    if (var28 == 0) {
                        var29 = 0;
                        var27 = var29;
                        var31 = var29;
                    }
                }
            }
            if (GetGameMode_0200fb9c((char*)var5) != 5) {
                func_0208ea10(GetFieldItemSpotMarkers_0208e9e8(), 1);
            }
            var5->mainTimestamp_ = GetCurrentTimestamp();
            var5->altTimestamp_ = GetCurrentTimestamp();
        }

        if (var27 != 0) {
            char* var34 = (char*)GetParty_02010828(var5);
            int var35 = GetOwnPartyOrder_02011494((char*)var5, var3);
            unsigned char* var36;
            if (GetRequestedMovie_020115a8((GameState_02000c9c_12*)var5) != 0) {
                var36 = var3;
            } else {
                var36 = (unsigned char*)(var34 + 0xf78);
                var35 = *(unsigned char*)(var34 + 0xf7c);
            }
            for (int var37 = 0; var37 < var35; var37++, var36++) {
                int var38 = *var36;
                if (var38 == GetProtagonistObjectIndex_020100a8(var5)) {
                    CreatePartyMemberObject_ov017_0218f064(arg0, var38, 0x200, 1, 0);
                } else {
                    if (func_02011ff0(var5, var38) > 0) {
                        CreatePartyMemberObject_ov017_0218f064(arg0, var38, 4, 1, func_02011ff0(var5, var38));
                    } else {
                        CreatePartyMemberObject_ov017_0218f064(arg0, var38, 0x1000, 1, 0);
                    }
                    void* var39 = GetCompanionByIndex_0200ff58(var5, var38);
                    if (var39 != 0) {
                        SetLeaderObjectIndex_020546a0(var39, GetProtagonistObjectIndex_020100a8(var5));
                    }
                }
                char* var40 = (char*)GetPartyMemberBaseByIndex_0200ff1c(var5, var38);
                if (var40 != 0) {
                    char* var41 = func_02053c6c((unsigned char*)var40);
                    if (var41 != 0 && (*(int*)(var41 + 0x18) & 1)) {
                        *(int*)(var40 + Enum_ov017_0218b688_396) |= 1;
                    }
                }
            }
            if (func_020dcd40() != 0) {
                RebuildFieldPartyOrder_ov017_02191108(arg0, 1, 1, 1, 1);
            }
        } else {
            CreatePartyMemberObject_ov017_0218f064(arg0, 0, 0x200, 1, 0);
            if (var29 == 0) {
                func_020897b4(0, 1, 6, 1, 1, 0, 0, 0, 0);
                func_0201099c(var5);
                g_keyManager.RefreshKeys();
                if (GetGameMode_0200fb9c((char*)var5) == 0) {
                    InitZoneEntry_02070378((char*)var10);
                    var10->unknown_0_ = 100;
                    SetStoryChapter_02010774((char*)var5, 3);
                    SetStoryStep_020107a8((char*)var5, 1);
                    SetStorySubStep_020107dc((char*)var5, 1);
                    SetFlag_0206df6c(var18, (unsigned char*)(var18 + 0x8c), 0xaed, 1);
                    func_020120f0(var5);
                    GameObject* var42 = var5->GetProtagonist();
                    if (var42 != 0) {
                        Struct_ov017_0218b688_2* var43 = (Struct_ov017_0218b688_2*)func_02053c6c((unsigned char*)var42);
                        if (var43 != 0) {
                            if (g_keyManager.TestKeysHeld(0x100)) {
                                var43->unknown_49c_0_ = 0;
                            } else if (g_keyManager.TestKeysHeld(0x200)) {
                                var43->unknown_49c_0_ = 1;
                            } else {
                                var43->unknown_49c_0_ = (unsigned char)func_02032370(2);
                            }
                        }
                    }
                } else if (GetGameMode_0200fb9c((char*)var5) == 2) {
                    InitZoneEntry_02070378((char*)var10);
                    var10->unknown_0_ = 0x1905;
                    var10->unknown_20_ = 0x53fc;
                    SetStoryChapter_02010774((char*)var5, 1);
                    SetStoryStep_020107a8((char*)var5, 1);
                    SetStorySubStep_020107dc((char*)var5, 1);
                    func_020120f0(var5);
                    char* var44 = (char*)GetPartyMemberBaseByIndex_0200ff1c(var5, 0);
                    if (var44 != 0) {
                        char* var45 = func_02053c6c((unsigned char*)var44);
                        if (var45 != 0) {
                            *(unsigned short*)(var45 + 0x496) = 0x4e24;
                        }
                    }
                    var32 = 1;
                } else {
                    InitZoneEntry_02070378((char*)var10);
                    var10->unknown_0_ = 1;
                    var10->unknown_7_ = 1;
                    var10->unknown_1c_ = 0;
                    var10->unknown_10_[0] = 0;
                    var10->unknown_10_[1] = 0;
                    var10->unknown_10_[2] = 0;
                    SetStoryChapter_02010774((char*)var5, 1);
                    SetStoryStep_020107a8((char*)var5, 1);
                    SetStorySubStep_020107dc((char*)var5, 1);
                    func_020120f0(var5);
                }
            }
            if (var29 != 0) {
                char* var46 = (char*)GetParty_02010828(var5);
                GameObject* var47 = var5->GetProtagonist();
                if (var47 != 0) {
                    func_02039768(var47, var46 + 0x2c8d);
                }
            }
        }
        RebuildFieldPartyOrder_ov017_02191108(arg0, 1, 1, 1, 1);
    }

    SetCameraTargetObjectIndex_020a2770(var0, GetOwnPartyLeaderObjectIndex_020100b0(var5));
    if (GetRequestedMovie_020115a8((GameState_02000c9c_12*)var5) == 0) {
        func_0201206c(var5, rand());
        if (GetGameMode_0200fb9c((char*)var5) != 5) {
            ClearFlagRange_0206dfe8(var18, 0x79e, 0x2bc);
        }
    }
    void* var48 = GetEffectManager_02057924();
    ResetEffectManager_02057930((Struct_02057930*)var48);
    void* var49 = GetActiveZones_02027ca4();
#if defined(jpn)
    func_02028894(var49, arg0->unknown_d8_);
#else
    func_02028894(var49, arg0->unknown_d8_, arg0->unknown_27c_);
#endif
    void* var50 = GetBattleNumberPopups_02039e70();
    ResetBattleNumberPopups_02039e7c(var50);
    void* var51 = GetMessageWindow_020421a0();
    InitMessageWindow_02042c68(var51);
    CloseMessageWindow_02043124(var51);
    SetMessageWindowTextureArena_02042b30(var51, arg0->unknown_87c_);
    LoadFieldIcons_ov017_0219b624(arg0);
    LoadCommonFieldResources_ov017_0219ba0c(arg0, 0);
    ((TextureArena*)((TextureVRAMArea_0203d028*)arg0->unknown_87c_))->Reset();
    ((TextureArena*)((char*)arg0->unknown_87c_))->Restore();
    InitMessageGlyphs_020432c4(var51);
    ((TextureArena*)((char*)arg0->unknown_87c_))->Save();
    if (GetGameMode_0200fb9c((char*)var5) != 6 && GetGameMode_0200fb9c((char*)var5) != 9) {
        arg0->unknown_3634_[0] = 0xd4;
        arg0->unknown_3646_[0] = 8;
        arg0->unknown_3658_[0] = 0;
        arg0->unknown_3634_[1] = 0xc0;
        arg0->unknown_3646_[1] = 8;
        arg0->unknown_3658_[1] = 0;
    }
    func_02020554(arg0->unknown_36d0_);
    *(int*)(arg0->unknown_36d0_ + 0x5a4) |= 1;
    void* var52 = GetNoticeQueue_020936f8();
    func_020938f0(var52);
    func_0206ebf4((char*)arg0->unknown_44c4_);
    void* var53 = GetBattleJoinTable_0207d78c();
    func_0207d798((Struct_0207d798*)var53);
    char* var54 = (char*)LightingManager::GetInstance();
    *(float*)(var54 + 0x94) = var5->GetDayTimer();
    *(int*)(var54 + 0x98) = var5->GetTimeOfDay();
    if (GetGameMode_0200fb9c((char*)var5) != 6 && GetGameMode_0200fb9c((char*)var5) != 9) {
        char* var55 = func_0205ec34();
        if (func_0206dfb0((int)var55, (unsigned char*)(var55 + 0x8c), 0x1142) != 0) {
            var31 = 0;
        }
        if (var31 == 1) {
            func_ov017_0219bfb4(1, 0);
        } else {
            ResetZoneLoadTask_ov017_0219e310((unsigned char*)arg0->unknown_370c_, 0);
            AppendToQueue_020469b4((Queue_0201bdac_2*)arg0->unknown_36fc_, (QueueNode_0201bdac*)arg0->unknown_370c_);
            UpdateTaskQueue_ov017_021a3498((Queue_0203d028_4*)arg0->unknown_36fc_);
            if (func_0206dfb0((int)var55, (unsigned char*)(var55 + 0x8c), 0x1142) != 0) {
                ResetEventTask_ov017_021baedc(arg0->unknown_3734_, 1);
                *(unsigned short*)(arg0->unknown_3734_ + 8) = 0x730a;
                AppendToQueue_020469b4((Queue_0201bdac_2*)arg0->unknown_36fc_, (QueueNode_0201bdac*)arg0->unknown_3734_);
            }
        }
    }
    if (GetGameMode_0200fb9c((char*)var5) == 6 || GetGameMode_0200fb9c((char*)var5) == 9) {
        void* var56 = arg0->unknown_3b4c_;
        ResetMenuTask_ov017_021b2174((unsigned char*)var56);
        if (GetGameMode_0200fb9c((char*)var5) == 6) {
            SetMenuTaskFileName_ov017_021b2ba0((MenuTask_0206f81c_2*)var56, (char*)&data_ov017_021d736c);
            SetMenuTaskSetupFunction_ov017_021b2bd0(var56, (int)SetupTitleMenu_ov004_0216e9cc, OVERLAY_ID(4));
        } else if (GetGameMode_0200fb9c((char*)var5) == 9) {
            SetMenuTaskFileName_ov017_021b2ba0((MenuTask_0206f81c_2*)var56, (char*)&data_ov017_021d7378);
            SetMenuTaskSetupFunction_ov017_021b2bd0(var56, (int)func_ov004_0216f854, OVERLAY_ID(4));
        }
        AppendToQueue_020469b4((Queue_0201bdac_2*)arg0->unknown_36fc_, (QueueNode_0201bdac*)var56);
    }
    func_020ca458(0, (void*)0x6000000, GetMainBGAssignedVRAMSize());
    WaitForVBlank_020c9820();
    TurnOnMainDisplay_020c38d4();
    *(volatile unsigned int*)0x4001000 |= 0x10000;
    ResetGameSpeedAndDeltaTime_02010124((GameState_0200f3a4_9*)var5);
    func_020c3a0c(0);
    unsigned long long var57 = GetCurrentTimestamp();
    void* var58 = arg0->unknown_3700_;
    while (GetQueueHeadType_02046b24((QueueNode_02015438**)var58) == 0x13) {
        var8->RemoveAllLocks();
        UpdateTaskQueue_ov017_021a3498((Queue_0203d028_4*)var58);
    }
    func_0206e424(var18, 0);
    if (var32 != 0) {
        ResetWingsAndHaloTask_ov017_021bdbf0((unsigned char*)arg0->unknown_3b60_);
        arg0->unknown_3b60_[0x11] = 2;
        AppendToQueue_020469b4((Queue_0201bdac_2*)arg0->unknown_36fc_, (QueueNode_0201bdac*)arg0->unknown_3b60_);
    }
    if (GetRequestedMovie_020115a8((GameState_02000c9c_12*)var5) != 0) {
        ClearRequestedMovie_020115c0((Struct_02000c9c_14*)var5);
    }
    FontLoader_0208cb08* var59 = GetFontLoader_02094a00();
    func_0202ad30();
    func_0202adf0();

    for (;;) {
        int var60 = 0;
        if (TestFlags00((GameResources*)arg0, 0x4000) != 0) {
            var60 = 1;
        }
        UpdateInput_02012efc();
        GameState::GetInstance();
        func_0205ec34();
        UpdateFontLoad_02094b4c(var59);
        int var61 = 0;
        if (arg0->unknown_4324_ == 1) {
            arg0->unknown_4324_ = 0;
            var61 = 1;
        }
        if (func_02011570((Struct_02000c9c_9*)var5) != 0) {
            if (IsBrightnessTransitionActive((GameResources*)arg0) == 0) {
                var61 = 1;
            }
        }
        if (GetRequestedMovie_020115a8((GameState_02000c9c_12*)var5) != 0 && IsQueueEmpty_02046b08((void**)arg0->unknown_36fc_) != 0) {
            var61 = 1;
            InitZoneEntry_02070378((char*)var10);
            var10->unknown_0_ = *(unsigned short*)var9;
            var10->unknown_7_ = var61;
            GameObject* var62 = var5->GetUnknownGameObject();
            if (var62 != 0) {
                *(Vector3i*)var10->unknown_10_ = *(Vector3i const*)((char*)var62 + 0x44);
                var10->unknown_1c_ = var62->obj3D_.rotation_.y;
            }
            if (func_020115d0((Struct_020115d0*)var5) != 0) {
                var10->unknown_20_ = func_020115e8(var5);
                func_02011600(var5);
                if (func_02071574((unsigned short)var10->unknown_20_, (Struct_02071488*)var1) != 0) {
                    var10->unknown_0_ = *(unsigned short*)(var1 + 0xe);
                    var10->unknown_7_ = 0;
                }
            }
            if (func_02011610(var5) != 0) {
                var10->unknown_28_ = func_02011628(var5);
                func_02011634(var5);
            }
        }
        if (var61 != 0) {
            if (GetGameMode_0200fb9c((char*)var5) != 2) {
                func_020bc028(0);
            }
            func_020d84e0();
            func_0202aff4(var15);
            SetMainBrightness((GameResources*)arg0, -16, 0);
            SetSubBrightness((GameResources*)arg0, -16, 0);
            if (GetGameMode_0200fb9c((char*)var5) == 8) {
                SetMainBrightness((GameResources*)arg0, 16, 0);
                SetSubBrightness((GameResources*)arg0, 16, 0);
            }
            break;
        }
        UpdateMessageWindowSpriteLoad_02043368(var51);
        func_ov017_0218cbd4(arg0);
        func_ov017_02191cc0(arg0);
        if (data_ov017_021d82e0.unknown_0_ == 0 && TestFlags04((GameResources*)arg0, 1) == 0) {
            func_ov017_02195a20(arg0);
        }
        if (var60 != 0) {
            SleepOrCycleCurrentContext_020d9834(1);
        }
        UpdateJingle_0209c840(&gMusicManager_02109bf4);
        PlayPendingSound_0203aa08(&gSoundEffectManager_02108760);
        UpdateSound_020bbd9c();
        CleanInvalidateOAMBuffers_0203bd88(var13);
        DrawMessageGlyphs_0204359c(var51, Enum_ov017_0218b688_24);
        if (var60 != 0) {
            SleepOrCycleCurrentContext_020d9834(1);
        } else {
            SleepOrCycleCurrentContext_020d9834(0);
        }
        var8->RemoveAllLocks();
        FlushNPCSpriteTextures_0203dd94((char*)var14);
        func_ov017_0219a188(arg0);
        func_ov017_021a63cc(arg0);
        if (data_ov017_021d82e0.unknown_0_ == 0) {
            int var63 = var5->currentNumTicks_;
            for (int var64 = 1; var64 < 2 - var63; var64++) {
                WaitForVBlank_020c9820();
            }
            Swap3DBuffers_020d86d0(1, 0);
            arg0->unknown_28_ = 1;
            WaitForVBlank_020c9820();
        }
        if (data_ov017_021d82e0.unknown_0_ != 0) {
            var5->CalculateDeltaTime(0);
        } else {
            unsigned long long var65 = GetCurrentTimestamp();
            var5->CalculateDeltaTime(((var65 - var57) * 64000) / 33514);
        }
        var57 = GetCurrentTimestamp();
        data_02114e50++;
        CopyTaskQueueToVRAM_ov017_021a4358((int)arg0->unknown_36fc_);
        UploadOAMBuffers_0203bdb0((OAMManager_0203bdb0*)var13);
        int var66 = 1;
        if (GetQueueHeadType_02046b24((QueueNode_02015438**)arg0->unknown_36fc_) == 2) {
            Struct_ov017_0218b688_4* var67 = (Struct_ov017_0218b688_4*)GetEquipMenu_ov017_021a193c((int*)arg0->unknown_3708_);
            if (var67 != 0 && IS_OBJ_FLAG2_SET(var67)) {
                var66 = 0;
            }
        }
        UpdateMessageWindowGraphics_020439b0(var51, var66);
        func_020579ec((Struct_020579ec**)var48);
        func_ov017_021a63d0(arg0);
        func_ov017_0219a18c(arg0);
        UploadBGScreenBuffers_0203ba74(var12);
        func_02027438(arg0->unknown_36d0_);
#if !defined(jpn)
        func_020275e4((Struct_020275e4*)arg0->unknown_36d0_);
#endif
        if (var60 != 0) {
            SleepOrCycleCurrentContext_020d9834(1);
        }
    }

    if (func_02011570((Struct_02000c9c_9*)var5) != 0) {
        SetMainBrightness((GameResources*)arg0, -16, 0);
        SetSubBrightness((GameResources*)arg0, -16, 0);
    }
    if (GetGameMode_0200fb9c((char*)var5) != 2) {
        if (GetLoadedSoundSet_0205eac8((Struct_0205eac8*)&gSoundEffectManager_02108760) != 100) {
            LoadSoundEffectSet_0205ea20(&gSoundEffectManager_02108760, 100);
        }
        ResetMusic_0209c20c((Struct_02109bf4_3*)&gMusicManager_02109bf4);
        ResetSoundEffects_0205e8ec((SoundEffectManager_0205e8ec*)&gSoundEffectManager_02108760);
        UpdateSound_020bbd9c();
    }
    gMusicManager_02109bf4.unknown_c8_ &= ~4;
    func_ov017_021a3ef0(arg0->unknown_36fc_);
    ResetNPCManager_0203cfb4((NPCManager_0203cfb4*)var14);
    UnloadFieldObjects_ov017_021a316c(arg0);
    for (int var68 = 0; var68 < 0x12; var68++) {
        ((SPRSprite*)(&arg0->unknown_2b90_[var68]))->Release();
    }
    func_020798b8((char*)var23);
    DestroyMessageWindow_02043000((char*)var51);
    func_020939ac(var52);
    ReleaseBattleNumberPopupSprites_0203a54c((BattleNumberPopups_0203a54c*)var50);
    ClearEffectManager_02057978((Struct_02057930*)var48);
    ResetActiveZones_020287b4(var49);
    func_ov017_02190238(arg0);
    func_02013750(var9, 1);
    func_020998ac((int*)var16);
    FreeZoneMusicOverrides_0209cd24((Struct_0209cbb8*)var24);
    func_0207d798((Struct_0207d798*)var53);
    UnloadFieldIcons_ov017_0219b938(arg0);
    func_ov017_0219bc50((unsigned char*)arg0);
    if (GetGameMode_0200fb9c((char*)var5) == 9 && var25 == 1) {
        void* var69 = arg0->unknown_c4_.GetSignedAllocator();
        if (var69 != 0) {
            arg0->unknown_c4_.Destroy();
            func_02012da4((AllocatorUnion*)&gMainHeap_02114e20, var69);
        }
        SetGameMode_0200fb94((char*)var5, 6);
        SetTitleState_02012010(var5, 2);
    }
    int var70 = arg0->unknown_2b08_;
    if (var70 == 0) {
        func_ov017_021a0790((char*)arg0);
    } else if (var70 == 1) {
        func_ov017_021a0964((char*)arg0);
    } else if (var70 == 2) {
        func_ov017_021a0ba8((char*)arg0);
    } else if (var70 == 3) {
        func_ov017_021a0f40((char*)arg0);
    } else if (var70 == 4) {
        func_ov017_021a1114((char*)arg0);
    } else if (var70 == 5) {
        func_ov017_021a0d6c((char*)arg0);
    }
    func_ov017_021a0470(arg0);
    ClearGameObjects_0200fd58(var5);
    ClearSubOverlayStack_020a1edc();
    ClearOverlayStack_020a1de4();
    *(volatile unsigned int*)0x4000000 &= ~0xe000;
    data_ov017_021d82e0.unknown_4_ = 0;
#if !defined(jpn)
    DestroyGameStrings();
#endif
    SafeAllocator::GetLiveCount();
    SetResources_0200fb84((int*)var5, 0);
    InitFollowCamera_020a2010(var0);
    InitKeyControlledCamera_020a2cf0((Struct_0204a120_2*)var0);
    InitCamera_0202df68(var0);
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
