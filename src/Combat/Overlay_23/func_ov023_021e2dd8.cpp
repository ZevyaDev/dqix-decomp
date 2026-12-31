#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_020de848 func_020e01c4
#endif

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

extern "C" void* func_020d6c00(void);
extern "C" void SetGlobalFlags_020466e4(unsigned int* globalFlags, unsigned int mask);
extern "C" void func_020de848(void* itemTable);
extern "C" void ResetLayout_ov023_021e20c0(void* layout);
extern "C" void GetExistingPartyOrder_020dc4d0(signed char* outPartyOrder, signed char* outCount);

// USA: InitEquipMenu_ov023_021e2dd8
extern "C" ARM void InitEquipMenu_ov023_021e2dd8(unsigned char* equipMenu) {
#if defined(jpn)
 enum {Enum_ov023_021e2dd8_296=0x124, Enum_ov023_021e2dd8_300=0x128, Enum_ov023_021e2dd8_308=0x130, Enum_ov023_021e2dd8_1254=0x4e2, Enum_ov023_021e2dd8_1255=0x4e3, Enum_ov023_021e2dd8_288=0x11c, Enum_ov023_021e2dd8_292=0x120, Enum_ov023_021e2dd8_1256=0x4e4, Enum_ov023_021e2dd8_1260=0x4e8, Enum_ov023_021e2dd8_1252=0x4e0, Enum_ov023_021e2dd8_1584=0x568, Enum_ov023_021e2dd8_1588=0x56c, Enum_ov023_021e2dd8_1590=0x56e, Enum_ov023_021e2dd8_1592=0x570, Enum_ov023_021e2dd8_1596=0x574};
#else
 enum {Enum_ov023_021e2dd8_296=0x128, Enum_ov023_021e2dd8_300=0x12c, Enum_ov023_021e2dd8_308=0x134, Enum_ov023_021e2dd8_1254=0x4e6, Enum_ov023_021e2dd8_1255=0x4e7, Enum_ov023_021e2dd8_288=0x120, Enum_ov023_021e2dd8_292=0x124, Enum_ov023_021e2dd8_1256=0x4e8, Enum_ov023_021e2dd8_1260=0x4ec, Enum_ov023_021e2dd8_1252=0x4e4, Enum_ov023_021e2dd8_1584=0x630, Enum_ov023_021e2dd8_1588=0x634, Enum_ov023_021e2dd8_1590=0x636, Enum_ov023_021e2dd8_1592=0x638, Enum_ov023_021e2dd8_1596=0x63c};
#endif
    void* globalFlags;
    GameState* gameState;
    signed char partyOrder[4];
    signed char memberCount;
    int i;
    int orderIndex;

    globalFlags = func_020d6c00();
    SetGlobalFlags_020466e4((unsigned int*)globalFlags, 0xf);

    *(unsigned int*)(equipMenu + 0x0) = 0;
    *(unsigned int*)(equipMenu + 0x4) = 0;
    *(unsigned int*)(equipMenu + 0xc) = 0;
    *(unsigned int*)(equipMenu + 0x10) = 0;
    *(unsigned int*)(equipMenu + 0x14) = 0;

    ((SafeAllocator*)(equipMenu + 0x2c))->ResetAllocatorPointer();
    ((SafeAllocator*)(equipMenu + 0x40))->ResetAllocatorPointer();
    ((SafeAllocator*)(equipMenu + 0x54))->ResetAllocatorPointer();
    ((SafeAllocator*)(equipMenu + 0x68))->ResetAllocatorPointer();
    ((SafeAllocator*)(equipMenu + 0x7c))->ResetAllocatorPointer();
    ((SafeAllocator*)(equipMenu + 0x90))->ResetAllocatorPointer();

    func_020de848(equipMenu + 0xa4);

    *(unsigned short*)(equipMenu + 0xbc) = 0;
    *(unsigned short*)(equipMenu + 0xbe) = 0;
    *(unsigned int*)(equipMenu + 0xc0) = 0;
    *(unsigned int*)(equipMenu + 0xc4) = 0;
    *(unsigned int*)(equipMenu + 0xc8) = 0;
    *(unsigned int*)(equipMenu + 0xcc) = 0;
    *(unsigned int*)(equipMenu + 0xd0) = 0;

    ResetLayout_ov023_021e20c0(equipMenu + 0xd4);

    *(unsigned int*)(equipMenu + Enum_ov023_021e2dd8_296) = 0;
    *(unsigned int*)(equipMenu + Enum_ov023_021e2dd8_300) = 0;
    *(unsigned int*)(equipMenu + Enum_ov023_021e2dd8_308) = 0;
    *(unsigned char*)(equipMenu + Enum_ov023_021e2dd8_1254) = 0;
    *(unsigned char*)(equipMenu + Enum_ov023_021e2dd8_1255) = 0;
    *(unsigned int*)(equipMenu + Enum_ov023_021e2dd8_288) = 0;
    *(unsigned int*)(equipMenu + Enum_ov023_021e2dd8_292) = 0;
    *(unsigned int*)(equipMenu + Enum_ov023_021e2dd8_1256) = 0;

    gameState = GameState::GetInstance();
    memberCount = 0;
    for (i = 0; i < 4; i++) partyOrder[i] = -1;
    GetExistingPartyOrder_020dc4d0(partyOrder, &memberCount);
    for (orderIndex = 0; orderIndex < 4; orderIndex++) {
        signed char memberIndex = partyOrder[orderIndex];
        *(int*)((char*)equipMenu + orderIndex * 4 + Enum_ov023_021e2dd8_1260) = memberIndex;
        GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    }

    *(int*)(equipMenu + Enum_ov023_021e2dd8_1256) = memberCount;
    *(unsigned char*)(equipMenu + Enum_ov023_021e2dd8_1252) = 1;
    *(unsigned int*)(equipMenu + Enum_ov023_021e2dd8_1584) = 0;
    memset(equipMenu + Enum_ov023_021e2dd8_1588, 0, 2);
    *(unsigned char*)(equipMenu + Enum_ov023_021e2dd8_1590) = 0;
    *(unsigned int*)(equipMenu + Enum_ov023_021e2dd8_1592) = 0;
    *(unsigned int*)(equipMenu + Enum_ov023_021e2dd8_1596) = 0;
#if defined(jpn)

#else
    *(unsigned int*)(equipMenu + 0x640) = 0;
    *(unsigned int*)(equipMenu + 0x644) = 0;
#endif

}
