#include <globaldefs.h>
#include <GameState/GameState.h>
#include <World/Zone3D.h>
#include "World/Zone3DTypes.h"
#include "Graphics/TextureArena.h"

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif


struct TextureVRAMArea_0203d028;
struct Struct_ov017_0218f064_6;
struct Struct_02048104;
struct Struct_02054664;
struct Struct_020415d8;
struct Struct_02010604;
struct Struct_020545b8 {
    short unknown_0_;
    unsigned short unknown_2_;
    char unknown_4_[0x5d4];
    SafeAllocator allocator_5d8_;
};
struct Struct_ov017_0218f064_8 { char unknown_0_[0x70]; };
#if defined(jpn)
struct Struct_ov017_0218f064_9 { char unknown_0_[0x27c]; Struct_ov017_0218f064_8 textureArenas_2cc_[22]; };
struct Struct_ov017_0218f064 { char unknown_0_[0x4114]; Object3D* pWingsObject_4334_; Object3D* pHaloObject_4338_; Object3D* pMenuWingsObject_433c_; Object3D* pMenuHaloObject_4340_; };
struct Struct_ov017_0218f064_10 { char unknown_0_[0x1b58]; Struct_020545b8* unknown_1b58_; char* unknown_1b5c_; };
struct Struct_ov017_0218f064_3 {
    char unknown_0_[0x860];
    Struct_ov017_0218f064_10 unknown_860_;
    Struct_ov017_0218f064_10* inline_ov017_0218f064_3() { return &unknown_860_; }
};
#else
struct Struct_ov017_0218f064_9 { char unknown_0_[0x2cc]; Struct_ov017_0218f064_8 textureArenas_2cc_[22]; };
struct Struct_ov017_0218f064 { char unknown_0_[0x4334]; Object3D* pWingsObject_4334_; Object3D* pHaloObject_4338_; Object3D* pMenuWingsObject_433c_; Object3D* pMenuHaloObject_4340_; };
struct Struct_ov017_0218f064_2 { char unknown_0_[0xb58]; Struct_020545b8* pPartyMemberSlot_b58_; char* pPartyMemberData_b5c_; };
struct Struct_ov017_0218f064_3 { char unknown_0_[0x1840]; Struct_ov017_0218f064_2 unknown_1840_; };
static inline Struct_ov017_0218f064_2* inline_ov017_0218f064(Zone3D* arg0) { SDK_NULL_ASSERT(arg0); return &((Struct_ov017_0218f064_3*)arg0)->unknown_1840_; }
#endif
struct Struct_ov017_0218f064_4 { char unknown_0_[0x10]; Vector3i position_10_; short rotationY_1c_; };
struct Struct_ov017_0218f064_5 {
    Object3D obj3D_0_;
    char unknown_ac_[4];
    unsigned short turnSpeed_b0_, unknown_b2_, maxMoveSpeed_b4_;
#if defined(jpn)
    char unknown_b6_[0x148 - 0xb6];
#else
    char unknown1_b6_[0x9e];
#endif
    Struct_020545b8* pModelMemory_154_;
    char unknown_158_[0x17a];
    unsigned char partyOrderIndex_2d2_;
};
struct Struct_ov017_0218f064_7 { Object3D partObjects_0_[11]; };
#if defined(jpn)
enum { Enum_ov017_0218f064_720 = 0x2c4, Enum_ov017_0218f064_724 = 0x2c8, Enum_ov017_0218f064_760 = 0x2ec };
#else
enum { Enum_ov017_0218f064_720 = 0x2d0, Enum_ov017_0218f064_724 = 0x2d4, Enum_ov017_0218f064_760 = 0x2f8 };
#endif
extern "C" void* GetZoneEntry_0200fd0c(GameState*);
extern "C" Zone3D* GetZone3D_02012fe4();
extern "C" void func_0202ae18();
extern "C" void DestroyPartyMemberSlotAllocators_020545b8(Struct_020545b8*);
extern "C" void InitPartyMemberSlotAllocators_020542b4(Struct_020545b8*, SafeAllocator*, Struct_ov017_0218f064_8*);
extern "C" int ShouldDeferPartyMemberChanges_ov017_021925e0();
extern "C" void* FindFreePartyMemberSlot_ov017_021a11b4(Struct_ov017_0218f064_6*);
extern "C" void InitNPCCompanionSlotAllocators_02054464(Struct_020545b8*, SafeAllocator*, Struct_ov017_0218f064_8*);
extern "C" void InitPartyMember_02037d10(Struct_ov017_0218f064_5*);
extern "C" void InitPlayer_02048104(Struct_02048104*);
extern "C" void InitCompanion_02054664(Struct_02054664*);
extern "C" int GetNextPartyOrderIndex_ov017_02192548();
extern "C" void InitNPCGameObject_020415d8(Struct_020415d8*);
extern "C" void func_020c9be0();
extern "C" void SetGameObjectByIndex_0200fd38(GameState*, int, GameObject*);
extern "C" void SetObject3DRotation_0203db34(unsigned char*, int, int, int);
extern "C" void SetMotion_02033b88(Struct_02010604*, int);
extern "C" void AttachPartyMemberData_02053c4c(char*, char*);
extern "C" void AssignPartyMemberData_02053c74(char*, int);
extern "C" void SetPartyMemberNPCCompanionKind_ov017_0218f57c(void*, int);
extern "C" int QueuePartyMemberModelLoad_ov017_0218f5a4(GameResources*, int, int, int, int);
extern const char gStandAnimationName_ov017_021d73a4[];

static inline Struct_ov017_0218f064_8* inline_ov017_0218f064_2(GameResources* arg0) { SDK_NULL_ASSERT(arg0); return ((Struct_ov017_0218f064_9*)arg0)->textureArenas_2cc_; }

// USA: CreatePartyMemberObject_ov017_0218f064
// JPN: func_ov017_0218fc44
extern "C" ARM void CreatePartyMemberObject_ov017_0218f064(GameResources* gameResources, int memberIndex, int kind, int requestModelLoad, int npcCompanionKind) {
    GameState* gameState = GameState::GetInstance();
#if !defined(jpn)
    Zone3D* zone;
#endif
    Struct_ov017_0218f064_4* zoneEntry = (Struct_ov017_0218f064_4*)GetZoneEntry_0200fd0c(gameState);
#if defined(jpn)
    Struct_ov017_0218f064_10* var3 = ((Struct_ov017_0218f064_3*)GetZone3D_02012fe4())->inline_ov017_0218f064_3();
#else
    zone = GetZone3D_02012fe4();
#endif
    func_0202ae18();
    int hasPartObjects = 1;
    SafeAllocator* allocator;
    Struct_020545b8* partyMemberSlot;
    if (kind == 0x4000) {
#if defined(jpn)
        partyMemberSlot = var3->unknown_1b58_;
#else
        partyMemberSlot = inline_ov017_0218f064(zone)->pPartyMemberSlot_b58_;
#endif
        if (!partyMemberSlot) return;
        SafeAllocator* allocators = gameResources->allocator_array_1a0;
        SafeAllocator* npcSourceAllocator = &allocators[3];
        allocator = &partyMemberSlot->allocator_5d8_;
        Struct_ov017_0218f064_8* textureArenas = inline_ov017_0218f064_2(gameResources);
        npcSourceAllocator->Reset();
        Struct_ov017_0218f064_8* npcTextureArena = &textureArenas[21];
        ((TextureArena*)((TextureVRAMArea_0203d028*)npcTextureArena))->Reset();
        DestroyPartyMemberSlotAllocators_020545b8(partyMemberSlot);
        InitPartyMemberSlotAllocators_020542b4(partyMemberSlot, npcSourceAllocator, npcTextureArena);
    } else {
        if (ShouldDeferPartyMemberChanges_ov017_021925e0()) {
            for (int i = 0; i < 4; ++i) {
                if (((Struct_020545b8*)&gameResources->substruct_array_12c8[i])->unknown_0_ == memberIndex) return;
            }
        }
        partyMemberSlot = (Struct_020545b8*)FindFreePartyMemberSlot_ov017_021a11b4((Struct_ov017_0218f064_6*)gameResources);
        if (!partyMemberSlot) return;
        allocator = &partyMemberSlot->allocator_5d8_;
        int allocatorIndex = partyMemberSlot->unknown_2_ + 1;
        SafeAllocator* sourceAllocator = &gameResources->allocator_array_38[allocatorIndex];
        Struct_ov017_0218f064_8* textureArena = &((Struct_ov017_0218f064_9*)gameResources)->textureArenas_2cc_[allocatorIndex];
        DestroyPartyMemberSlotAllocators_020545b8(partyMemberSlot);
        if (kind == 4) InitNPCCompanionSlotAllocators_02054464(partyMemberSlot, sourceAllocator, textureArena);
        else InitPartyMemberSlotAllocators_020542b4(partyMemberSlot, sourceAllocator, textureArena);
    }
    Struct_ov017_0218f064* gameResourcesForWingsAndHalos = (Struct_ov017_0218f064*)gameResources;
    if (gameResourcesForWingsAndHalos->pWingsObject_4334_) { gameResourcesForWingsAndHalos->pWingsObject_4334_->Destroy(); gameResourcesForWingsAndHalos->pWingsObject_4334_ = 0; }
    if (gameResourcesForWingsAndHalos->pHaloObject_4338_) { gameResourcesForWingsAndHalos->pHaloObject_4338_->Destroy(); gameResourcesForWingsAndHalos->pHaloObject_4338_ = 0; }
    if (gameResourcesForWingsAndHalos->pMenuWingsObject_433c_) { gameResourcesForWingsAndHalos->pMenuWingsObject_433c_->Destroy(); gameResourcesForWingsAndHalos->pMenuWingsObject_433c_ = 0; }
    if (gameResourcesForWingsAndHalos->pMenuHaloObject_4340_) { gameResourcesForWingsAndHalos->pMenuHaloObject_4340_->Destroy(); gameResourcesForWingsAndHalos->pMenuHaloObject_4340_ = 0; }
    allocator->Reset();
    Struct_ov017_0218f064_5* partyMember = 0;
    if (kind == 0x800) {
        partyMember = (Struct_ov017_0218f064_5*)allocator->Allocate(Enum_ov017_0218f064_720);
        InitPartyMember_02037d10(partyMember);
    } else if (kind == 0x200) {
        partyMember = (Struct_ov017_0218f064_5*)allocator->Allocate(Enum_ov017_0218f064_720);
        InitPlayer_02048104((Struct_02048104*)partyMember);
    } else if (kind == 0x1000) {
        partyMember = (Struct_ov017_0218f064_5*)allocator->Allocate(Enum_ov017_0218f064_724);
        InitCompanion_02054664((Struct_02054664*)partyMember);
        if (partyMember) partyMember->partyOrderIndex_2d2_ = GetNextPartyOrderIndex_ov017_02192548();
    } else if (kind == 0x4000) {
        partyMember = (Struct_ov017_0218f064_5*)allocator->Allocate(Enum_ov017_0218f064_760);
        InitNPCGameObject_020415d8((Struct_020415d8*)partyMember);
    } else if (kind == 4) {
        partyMember = (Struct_ov017_0218f064_5*)allocator->Allocate(Enum_ov017_0218f064_724);
        InitCompanion_02054664((Struct_02054664*)partyMember);
        if (partyMember) partyMember->partyOrderIndex_2d2_ = GetNextPartyOrderIndex_ov017_02192548();
        hasPartObjects = 0;
    }
    if (!partyMember) func_020c9be0();
    partyMember->obj3D_0_.unknown_4_ = (short)memberIndex;
    partyMember->pModelMemory_154_ = partyMemberSlot;
    partyMemberSlot->unknown_0_ = (short)memberIndex;
    SetGameObjectByIndex_0200fd38(gameState, memberIndex, (GameObject*)partyMember);
    if (hasPartObjects) {
        Struct_ov017_0218f064_7* partObjects = (Struct_ov017_0218f064_7*)allocator->Allocate(0x764);
        if (!partObjects) func_020c9be0();
        partObjects->partObjects_0_[0].Initialize();
        partObjects->partObjects_0_[2].Initialize();
        partObjects->partObjects_0_[1].Initialize();
        partObjects->partObjects_0_[3].Initialize();
        partObjects->partObjects_0_[4].Initialize();
        partObjects->partObjects_0_[5].Initialize();
        Object3D* var18 = &partObjects->partObjects_0_[6];
        var18->Initialize();
        Object3D* var19 = &partObjects->partObjects_0_[7];
        var19->Initialize();
        partObjects->partObjects_0_[8].Initialize();
        Object3D* var20 = &partObjects->partObjects_0_[9];
        var20->Initialize();
        Object3D* var21 = &partObjects->partObjects_0_[10];
        var21->Initialize();
        int partIndexBase = memberIndex * 12;
        SetGameObjectByIndex_0200fd38(gameState, partIndexBase + 0x13, (GameObject*)&partObjects->partObjects_0_[0]);
        SetGameObjectByIndex_0200fd38(gameState, partIndexBase + 0x14, (GameObject*)&partObjects->partObjects_0_[1]);
        SetGameObjectByIndex_0200fd38(gameState, partIndexBase + 0x15, (GameObject*)&partObjects->partObjects_0_[2]);
        SetGameObjectByIndex_0200fd38(gameState, partIndexBase + 0x16, (GameObject*)&partObjects->partObjects_0_[3]);
        SetGameObjectByIndex_0200fd38(gameState, partIndexBase + 0x17, (GameObject*)&partObjects->partObjects_0_[5]);
        SetGameObjectByIndex_0200fd38(gameState, partIndexBase + 0x18, (GameObject*)var18);
        SetGameObjectByIndex_0200fd38(gameState, partIndexBase + 0x19, (GameObject*)var19);
        SetGameObjectByIndex_0200fd38(gameState, partIndexBase + 0x1a, (GameObject*)&partObjects->partObjects_0_[8]);
        SetGameObjectByIndex_0200fd38(gameState, partIndexBase + 0x1b, (GameObject*)&partObjects->partObjects_0_[4]);
        SetGameObjectByIndex_0200fd38(gameState, partIndexBase + 0x1c, (GameObject*)var20);
        SetGameObjectByIndex_0200fd38(gameState, partIndexBase + 0x1d, (GameObject*)var21);
    }
    partyMember->turnSpeed_b0_ = 0x324;
    partyMember->maxMoveSpeed_b4_ = 0x189;
    partyMember->obj3D_0_.SetHeight(0x1800);
    partyMember->obj3D_0_.SetRadius(0x1000);
    partyMember->obj3D_0_.MaybeSetRegularAnimation(gStandAnimationName_ov017_021d73a4, 0);
    partyMember->obj3D_0_.position_ = zoneEntry->position_10_;
    SetObject3DRotation_0203db34((unsigned char*)partyMember, partyMember->obj3D_0_.rotation_.x, zoneEntry->rotationY_1c_, partyMember->obj3D_0_.rotation_.z);
    SetMotion_02033b88((Struct_02010604*)partyMember, 0);
    if (kind == 0x4000) {
#if defined(jpn)
        char* partyMemberData = var3->unknown_1b5c_;
#else
        char* partyMemberData = inline_ov017_0218f064(zone)->pPartyMemberData_b5c_;
#endif
        if (partyMemberData) AttachPartyMemberData_02053c4c((char*)partyMember, partyMemberData);
    } else AssignPartyMemberData_02053c74((char*)partyMember, memberIndex);
    if (npcCompanionKind > 0) SetPartyMemberNPCCompanionKind_ov017_0218f57c(partyMember, npcCompanionKind);
    if (requestModelLoad) QueuePartyMemberModelLoad_ov017_0218f5a4(gameResources, memberIndex, 0, 0, 0);
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
