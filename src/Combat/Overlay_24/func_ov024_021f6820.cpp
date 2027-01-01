#include <globaldefs.h>

struct Struct_ov024_021f6820 { short actionId_0_; char itemIndex_2_; char unknown_3_; };

// USA: SetRankedActionIdAndItemIndex_ov024_021f6820
extern "C" ARM void SetRankedActionIdAndItemIndex_ov024_021f6820(struct Struct_ov024_021f6820* rankedAction, short actionId, char itemIndex, char arg3) {
    rankedAction->actionId_0_ = actionId;
    rankedAction->itemIndex_2_ = itemIndex;
    rankedAction->unknown_3_ = arg3;
}
