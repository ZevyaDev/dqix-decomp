#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct MenuCursor_0205ba68;
struct MenuCursor_0205bacc;
struct MenuCursor_0205bcdc;
struct TextWindowManager_0205cf1c;

extern "C" void* GetParty_02010828(GameState*);
extern "C" void func_ov000_02174da4(int, void*);
extern "C" void* func_0202ae18();
extern "C" int IsLocalWirelessOn_0202b7d8(int*);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState*);
extern "C" int func_ov000_0218155c(void*);
extern "C" void* FindPartyMemberPanel_ov000_02161318(void*, int);
extern "C" void* func_02053c6c(unsigned char*);
extern "C" void DisableTouchMenuCursor_0205cf10(void*);
extern "C" void DisableKeyMenuCursor_0205cf1c(TextWindowManager_0205cf1c*);
extern "C" void EnableTouchMenuCursor_0205cef8(void*);
extern "C" void EnableKeyMenuCursor_0205cf04(void*);
extern "C" void SetMenuCursorGrid_0205ba68(MenuCursor_0205ba68*, int, int, int);
extern "C" void SetMenuCursorItemCount_0205bacc(MenuCursor_0205bacc*, int);
extern "C" void SetTouchMenuCursorIndex_0205bcdc(MenuCursor_0205bcdc*, int);
extern "C" void SetMenuCursorIndex_0205bb04(void*, int);

#if defined(jpn)
extern int data_ov000_02184294[3];
#else
extern int data_ov000_02184294[2];
#endif

struct Struct_ov000_02182a74 {
    char unknown_0_[0xf7c];
    unsigned char memberCount_f7c_;
};

struct Struct_ov000_0217c638 {
#if defined(jpn)
    char unknown_0_[0x8b4];
#else
    char unknown1_0_[0x94c];
#endif
    int tactic_94c_;
};

struct Struct_ov000_0217c638_2 {
    int unknown_0_;
    int unknown_4_;
    char unknown_8_[0x48];
};

struct Struct_ov000_0217c638_3 {
    char unknown_0_[0x1a];
    signed char actionCount_1a_;
    char unknown_1b_;
    signed char selectedEnemyIndex_1c_;
    char unknown_1d_[0x66 - 0x1d];
    short itemCount_66_;
    char unknown_68_[0x79 - 0x68];
    unsigned char lineUpMemberCount_79_;
    char unknown_7a_[0x188 - 0x7a];
    char windowManager_188_[4];
    Struct_ov000_0217c638_2 touchCursor_18c_;
    Struct_ov000_0217c638_2 keyCursor_1dc_;
#if defined(jpn)
    char unknown_22c_[0x1f98 - 0x22c];
#else
    char unknown1_22c_[0x1d60 - 0x22c];
#endif
    signed char windowStack_1d60_[8];
    signed char windowStackTop_1d68_;
    signed char cursorPositions_1d69_[7];
    char unknown_1d70_[4];
    signed char memberIndices_1d74_[8];
};

// USA: func_ov000_0217c638
extern "C" ARM void func_ov000_0217c638(Struct_ov000_0217c638_3* arg0, int arg1, int arg2) {
    int var0 = 1;
    int var1 = arg2;
    int var2;
    int var3 = var0;
    signed char var4;
#if defined(jpn)
    data_ov000_02184294[2] = arg1;
    data_ov000_02184294[1] = arg2;
#else
    data_ov000_02184294[1] = arg1;
    data_ov000_02184294[0] = arg2;
#endif
    GameState* var5 = GameState::GetInstance();
    Struct_ov000_02182a74* var6 = (Struct_ov000_02182a74*)GetParty_02010828(var5);
    switch (arg0->windowStack_1d60_[arg0->windowStackTop_1d68_]) {
    case 1: {
        int var7[4];
        var1 = 0;
        func_ov000_02174da4((int)arg0, var7);
        for (int var8 = 0; var8 < 4; var8++) {
            if (var7[var8] >= 0) var1++;
        }
        var2 = var1;
        var4 = arg0->cursorPositions_1d69_[0];
        break;
    }
    case 2: {
        void* var9 = func_0202ae18();
        var2 = 3;
        if (IsLocalWirelessOn_0202b7d8((int*)var9)) {
            if (GetProtagonistObjectIndex_020100a8(var5) == 0) var2 = 4;
        }
        var1 = var2;
        var4 = arg0->cursorPositions_1d69_[1];
        break;
    }
    case 3:
        var1 = var6->memberCount_f7c_;
        var4 = arg0->cursorPositions_1d69_[2];
        var2 = var1;
        break;
    case 5:
        var1 = var6->memberCount_f7c_;
        var4 = arg0->cursorPositions_1d69_[2];
        var2 = var1;
        break;
    case 6: {
        var2 = 4;
        int var10 = func_ov000_0218155c(arg0);
        var1 = var10;
        var4 = arg0->cursorPositions_1d69_[5];
        if (var10 < 4) var2 = var10;
        var3 = (var10 + 3) / 4;
        break;
    }
    case 7: {
        var1 = arg0->itemCount_66_;
        var4 = arg0->cursorPositions_1d69_[6];
        var2 = 4;
        if (var1 < 4) var2 = var1;
        var3 = (var1 + 3) / 4;
        break;
    }
    case 4: {
        var0 = 2;
        var2 = 3;
        int var11 = arg0->memberIndices_1d74_[arg0->cursorPositions_1d69_[2]];
        var1 = 6;
        signed char var12 = 0;
        int var13 = var11 >= 0 && var11 <= 3;
        if (var13 && FindPartyMemberPanel_ov000_02161318(arg0, var11)) {
            GameObject* var14 = var5->GetPartyMemberByIndex(var11);
            if (var14) {
                var12 = (signed char)((Struct_ov000_0217c638*)func_02053c6c((unsigned char*)var14))->tactic_94c_;
            }
        }
        arg0->cursorPositions_1d69_[3] = var12;
        var4 = arg0->cursorPositions_1d69_[3];
        break;
    }
    case 8:
        var1 = arg0->lineUpMemberCount_79_;
        var4 = arg0->cursorPositions_1d69_[2];
        var2 = var1;
        break;
    case 23:
        var2 = arg0->actionCount_1a_;
        var4 = arg0->cursorPositions_1d69_[4];
        var1 = var2;
        break;
    case 25:
        var2 = 1;
        var0 = var1;
        var3 = var2;
        var4 = arg0->selectedEnemyIndex_1c_;
        break;
    default:
        DisableTouchMenuCursor_0205cf10(arg0->windowManager_188_);
        DisableKeyMenuCursor_0205cf1c((TextWindowManager_0205cf1c*)arg0->windowManager_188_);
        return;
    }
    EnableTouchMenuCursor_0205cef8(arg0->windowManager_188_);
    EnableKeyMenuCursor_0205cf04(arg0->windowManager_188_);
    SetMenuCursorGrid_0205ba68((MenuCursor_0205ba68*)&arg0->touchCursor_18c_, var0, var2, 0);
    SetMenuCursorGrid_0205ba68((MenuCursor_0205ba68*)&arg0->keyCursor_1dc_, var0, var2, 0);
    SetMenuCursorItemCount_0205bacc((MenuCursor_0205bacc*)&arg0->touchCursor_18c_, var1);
    SetMenuCursorItemCount_0205bacc((MenuCursor_0205bacc*)&arg0->keyCursor_1dc_, var1);
    arg0->touchCursor_18c_.unknown_4_ = var3;
    arg0->keyCursor_1dc_.unknown_4_ = var3;
    SetTouchMenuCursorIndex_0205bcdc((MenuCursor_0205bcdc*)&arg0->touchCursor_18c_, var4);
    SetMenuCursorIndex_0205bb04(&arg0->keyCursor_1dc_, var4);
}
