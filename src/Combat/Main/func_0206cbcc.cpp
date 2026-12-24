#include <globaldefs.h>
#include "Resource/Script.h"
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "Combat/WorkRecord.h"

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


struct FlagManager_0205faf4_3;
struct Struct_0205faf4_4;
struct FlagManager_0205faf4_13;
extern "C" int GetQuestState_0206e120(FlagManager_0205faf4_3*, int);
extern "C" int func_0206e260(Struct_0205faf4_4*, int);
extern "C" int IsQuestUnlocked_0206e2dc(FlagManager_0205faf4_13*, int);
extern "C" FlagManager_0205faf4_3* func_0205ec34();
extern "C" void func_0206dd68(void*, int);
struct Struct_02108cec {
    int unknown_0_;
    short unknown_4_;
    short unknown_6_;
    short unknown_8_;
    unsigned short placementCount_a_;
    unsigned short unknown_c_;
    unsigned short unknown_e_;
    void* pPlacementList_10_;
    SafeAllocator* pAllocator_14_;
};
extern Struct_02108cec gNPCPlacementParseState_02108cec;
static inline int inline_0206cbcc(FlagManager_0205faf4_3* arg0, int arg1, int arg2) {
    return GetQuestState_0206e120(arg0, arg1) == arg2;
}

// USA: func_0206cbcc
extern "C" ARM int func_0206cbcc(Script::Parameter* arg0, int arg1) {
    gNPCPlacementParseState_02108cec.placementCount_a_++;
    FlagManager_0205faf4_3* var0;
    int var1 = arg0[0].ToInt();
    int var2 = arg0[1].ToInt();
    int var3 = arg0[2].ToInt();
    int var4 = arg0[3].ToInt();
    int var5 = arg0[4].ToInt();
    if (gNPCPlacementParseState_02108cec.unknown_6_ != var5) {
        gNPCPlacementParseState_02108cec.unknown_6_ = var5;
        gNPCPlacementParseState_02108cec.unknown_8_ = -1;
        gNPCPlacementParseState_02108cec.unknown_4_ = -1;
    }
    if (gNPCPlacementParseState_02108cec.unknown_4_ > 0) return 1;
    var0 = func_0205ec34();
    if (gNPCPlacementParseState_02108cec.unknown_8_ != var1 && gNPCPlacementParseState_02108cec.unknown_8_ > -1 &&
        !inline_0206cbcc(var0, var1, 1) && !inline_0206cbcc(var0, var1, 2) &&
        inline_0206cbcc(var0, gNPCPlacementParseState_02108cec.unknown_8_, 3) && inline_0206cbcc(var0, var1, 3)) {
        if (gNPCPlacementParseState_02108cec.unknown_8_ > var1) return 1;
    }
    switch (var2) {
    case -1: if (!inline_0206cbcc(var0, var1, 0)) return 1; break;
    case 3: if (!inline_0206cbcc(var0, var1, 1)) return 1; break;
    case 0: if (!inline_0206cbcc(var0, var1, 2)) return 1; break;
    case 1: if (!func_0206e260((Struct_0205faf4_4*)var0, var1)) return 1; break;
    case 2: if (!inline_0206cbcc(var0, var1, 3)) return 1; break;
    case 4: if (!IsQuestUnlocked_0206e2dc((FlagManager_0205faf4_13*)var0, var1) || !inline_0206cbcc(var0, var1, 0)) return 1; break;
    }
    GameState* var6 = GameState::GetInstance();
    if (var3 == 1) { if (var6->IsMorningDayOrEvening()) return 1; }
    else if (var3 == 0) { if (!var6->IsMorningDayOrEvening()) return 1; }
    if (var4 != gNPCPlacementParseState_02108cec.unknown_c_) {
        func_0206dd68(gNPCPlacementParseState_02108cec.pPlacementList_10_, var5);
        return 1;
    }
    NPCPlacement_0206bf2c* var7 = (NPCPlacement_0206bf2c*)gNPCPlacementParseState_02108cec.pAllocator_14_->Allocate(0x78);
    if (!var7) return 0;
    InitNPCPlacement_0206bf2c(var7);
    var7->unknown_46_ = var1;
    var7->unknown_a_0_ = (unsigned char)var3;
    var7->unknown_2_ = var4;
    var7->npcId_0_ = var5;
    if (arg1 < 6) {
        func_0206dd68(gNPCPlacementParseState_02108cec.pPlacementList_10_, var5);
        gNPCPlacementParseState_02108cec.unknown_8_ = var1;
        return 1;
    }
    Script::Parameter* var8 = arg0[5].ToVec3fix((Vector3fix*)var7->unknown1_10_);
    var7->unknown_1c_ = (int)(4096.0f * var8->ToFloat());
    if (arg1 > 9) var7->unknown_1e_ = var8[1].ToInt();
    var7->unknown_44_ = gNPCPlacementParseState_02108cec.placementCount_a_;
    func_0206db48(gNPCPlacementParseState_02108cec.pPlacementList_10_, var7);
    gNPCPlacementParseState_02108cec.unknown_8_ = var1;
    return 1;
}
