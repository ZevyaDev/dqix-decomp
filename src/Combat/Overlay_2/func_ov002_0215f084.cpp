#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/StringList.h"

extern "C" int GetSkillAdjustedMPCost_020dd290(void *member, unsigned int mpCost);
extern "C" void *GetMessageWindow_020421a0();
extern "C" void ClearMessageParams_02046380();
struct Struct_ov002_02157d40_2;
extern "C" void SetMessageNumber_020465c0(Struct_ov002_02157d40_2*, int, int);
struct Struct_0201099c_3;
extern "C" void func_02046608(void *arg0, int arg1, int arg2, int arg3, int arg4, int arg5, unsigned char arg6);

#if defined(jpn)
#define RG(u, j) (j)
extern "C" void SetMessageNumberWidth_020465f0(Struct_ov002_02157d40_2*, int, unsigned char);
extern "C" void SetMessageNumberAlignment_020465d8(Struct_ov002_02157d40_2*, int, unsigned char);
extern "C" void func_020474a8(void *arg0, int arg1, int arg2, int arg3);
#else
#define RG(u, j) (u)
#endif

struct Struct_020fdcb0 { int unknown_0_; int currMP_4_; char unknown_8_[0x18]; };
extern Struct_020fdcb0 gPartyStatsCache_020fdcb0[];

// USA: BuildMPRequiredWindowText_ov002_0215f084
extern "C" ARM void BuildMPRequiredWindowText_ov002_0215f084(void *menu, int buffer) {
    if (buffer == 0) {
        return;
    }
    char *menuBytes = (char*)menu;
    void *gameState = GameState::GetInstance();
    signed char memberIndex = *(signed char*)(menuBytes + RG(0x1c20, 0x1ae8));
    void *member = ((GameState*)gameState)->GetPartyMemberByIndex(memberIndex);
    if (member == 0) {
        return;
    }
    short actionCursorIndex = *(short*)(menuBytes + RG(0x1bfa, 0x1ac2));
    void *actionData = 0;
    if (actionCursorIndex >= 0) {
        if (actionCursorIndex < 0x20) {
            actionData = *(void**)(menuBytes + 0x2000 + actionCursorIndex * 4 + RG(0x4a0, 0x2d0));
        }
    }
    if (actionData == 0) {
        return;
    }
    struct Struct_ov002_0215f084 { unsigned int mpCost_0_0_ : 8; unsigned int unknown_1_0_ : 24; };
    unsigned int mpCost = ((Struct_ov002_0215f084*)((char*)actionData + 8))->mpCost_0_0_;
    int adjustedMPCost = GetSkillAdjustedMPCost_020dd290(member, mpCost);
    short objectIndex = *(short*)((char*)member + 4);
    Struct_020fdcb0 *stats = &gPartyStatsCache_020fdcb0[objectIndex];
    void *messageWindow = GetMessageWindow_020421a0();
    ClearMessageParams_02046380();
    SetMessageNumber_020465c0((Struct_ov002_02157d40_2*)messageWindow, 0, adjustedMPCost);
#if defined(jpn)
    SetMessageNumberWidth_020465f0((Struct_ov002_02157d40_2*)messageWindow, 0, 3);
    SetMessageNumberAlignment_020465d8((Struct_ov002_02157d40_2*)messageWindow, 0, 1);
#endif
    SetMessageNumber_020465c0((Struct_ov002_02157d40_2*)messageWindow, 1, stats->currMP_4_);
#if defined(jpn)
    SetMessageNumberWidth_020465f0((Struct_ov002_02157d40_2*)messageWindow, 1, 3);
    SetMessageNumberAlignment_020465d8((Struct_ov002_02157d40_2*)messageWindow, 1, 0);
#endif
    int layout = ((int)((StringList*)((Struct_0201099c_3*)(menuBytes + RG(0x20, 0x8))))->GetString(0xbb8));
#if defined(jpn)
    func_020474a8(messageWindow, 0xa, layout, buffer);
#else
    func_02046608(messageWindow, 0xa, layout, buffer, 0x100, 0, 0);
#endif
}
