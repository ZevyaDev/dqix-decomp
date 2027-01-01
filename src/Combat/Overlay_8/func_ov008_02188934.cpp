#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

struct Struct_ov006_021580b8
{
    char unknown_0_[0x14];
    int positionX_14_;
    int positionY_18_;
    char unknown_1c_[0x28 - 0x1c];
};

struct Struct_ov008_02188d74;


extern const signed char gBattleRecordsScrollMarkerMetatileIndices_ov008_0218b300[2];
extern const unsigned char gBattleRecordsScrollMarkerVisibility_ov008_0218b30c[4][2];
extern const int gBattleRecordsScrollMarkerYPositions_ov008_0218b314[2];

struct Struct_ov008_021842a0_2
{
    char unknown_0_[0x730];
    Struct_ov008_02188d74* unknown_730_;
    Struct_ov006_021580b8* unknown_734_;
    char unknown_738_[0x74c - 0x738];
    unsigned char entryCount_74c_;
    char unknown_74d_[0xb18 - 0x74d];
    int flags_b18_;
    char unknown_b1c_[0xb29 - 0xb1c];
    unsigned char firstVisibleIndex_b29_;
};

// USA: DrawBattleRecordsMenuScrollArrows_ov008_02188934
extern "C" ARM void DrawBattleRecordsMenuScrollArrows_ov008_02188934(Struct_ov008_021842a0_2* battleRecords)
{
    if (battleRecords->unknown_730_ == NULL)
        return;
    int flags = battleRecords->flags_b18_;
    if (!(flags & 0x10))
        return;
    if (!(flags & 0x80000))
        return;
    for (int i = 0; i < 2; i++)
    {
        unsigned char firstVisibleIndex = battleRecords->firstVisibleIndex_b29_;
        if (battleRecords->entryCount_74c_ == 7 && firstVisibleIndex == 1)
            firstVisibleIndex = 2;
        if (gBattleRecordsScrollMarkerVisibility_ov008_0218b30c[firstVisibleIndex][i])
        {
            Struct_ov006_021580b8* arrowMetatile = &battleRecords->unknown_734_[gBattleRecordsScrollMarkerMetatileIndices_ov008_0218b300[i]];
            arrowMetatile->positionX_14_ = 0x46000;
            arrowMetatile->positionY_18_ = gBattleRecordsScrollMarkerYPositions_ov008_0218b314[i];
            ((OBJSpriteSet*)((int)battleRecords->unknown_730_))->SetMetatilePriority((OBJSpriteSet::Metatile*)(&battleRecords->unknown_734_[gBattleRecordsScrollMarkerMetatileIndices_ov008_0218b300[i]]), 1);
            ((OBJSpriteSet*)(battleRecords->unknown_730_))->DrawMetatile((OBJSpriteSet::Metatile*)(&battleRecords->unknown_734_[gBattleRecordsScrollMarkerMetatileIndices_ov008_0218b300[i]]));
        }
    }
}
