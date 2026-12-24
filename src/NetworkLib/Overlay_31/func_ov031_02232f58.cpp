#include <globaldefs.h>

struct OAMEntry_ov031_02223268_2;
struct OAMAllocation_ov031_022269d8;
extern "C" OAMEntry_ov031_02223268_2* GetSpriteOAMEntry_ov031_0223baa0(OAMAllocation_ov031_022269d8* sprite, int entryIndex);
extern "C" int CopySpriteOAMEntries_ov031_0223bdb0(int, int, int);
struct OAMAllocation_ov031_02222ce4;
extern "C" void SetSpritePriority_ov031_0223bcc8(OAMAllocation_ov031_02222ce4* sprite, int entryIndex, int priority);
extern "C" void SetSpritePosition_ov031_0223bbd8(void* sprite, int entryIndex, int x, int y);

struct Struct_ov031_02290cc0_8 { unsigned char cursorIndex_0_; char unknown_1_[3]; char* pWork_4_; };
extern Struct_ov031_02290cc0_8 gConnectionListPage_ov031_02290cc0;
extern unsigned short gConnectionListSpritePositions_ov031_02249082[];
extern unsigned short data_ov031_02249084[];

// USA: func_ov031_02232f58
extern "C" ARM void func_ov031_02232f58(void) {
    int var0 = gConnectionListPage_ov031_02290cc0.cursorIndex_0_ - 4;
    OAMEntry_ov031_02223268_2* var1 = GetSpriteOAMEntry_ov031_0223baa0(
        (OAMAllocation_ov031_022269d8*)*(void**)(gConnectionListPage_ov031_02290cc0.pWork_4_ + var0 * 4 + 0x10), 0);
    CopySpriteOAMEntries_ov031_0223bdb0(0, 0x32, (int)var1);

    SetSpritePosition_ov031_0223bbd8(*(void**)(gConnectionListPage_ov031_02290cc0.pWork_4_ + var0 * 4 + 0x10), -1,
        gConnectionListSpritePositions_ov031_02249082[(var0 + 3) * 2], data_ov031_02249084[(var0 + 3) * 2]);

    SetSpritePriority_ov031_0223bcc8(
        (OAMAllocation_ov031_02222ce4*)*(void**)(gConnectionListPage_ov031_02290cc0.pWork_4_ + var0 * 4 + 0x10), -1, 3);
}
