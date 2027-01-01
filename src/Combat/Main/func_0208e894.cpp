#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/Script.h"

#if defined(jpn)
enum { Enum_0208e894_220 = 0x27c, Enum_0208e894_23552 = 0x5800 };
#else
enum { Enum_0208e894_220 = 0xdc, Enum_0208e894_23552 = 0x5c00 };
#endif

struct Struct_0201c1c8;
extern "C" int _s32_div_f(int a, int b);
extern "C" void* GetFieldItemSpots_0208e0a8(void);

extern int gFieldItemSpots_02108fe4;

struct Struct_02108ff4 {
    unsigned short respawnTime_0_;
    unsigned char minItemCount_2_;
    unsigned char positionCount_3_;
};

struct Struct_0208e894 {
    unsigned int respawnCountdown_0_0_ : 9;
    unsigned int positionCount_1_1_ : 4;
    unsigned int minItemCount_1_5_ : 4;
    unsigned int itemMask_2_1_ : 8;
    unsigned int respawnPeriod_3_1_ : 4;
    unsigned int condition_3_5_ : 2;
    unsigned int unknown_3_7_ : 1;
};

// USA: RunSetFieldItemSpotCommand_0208e894
extern "C" ARM int RunSetFieldItemSpotCommand_0208e894(char* params) {
    struct Struct_0208e894* itemSpots;
    struct Struct_02108ff4* presets;
    int spotIndex = ((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt();
    int condition = ((Script::Parameter*)((struct Struct_0201c1c8*)(params + 0x10)))->ToInt();
    int presetIndex = ((Script::Parameter*)((struct Struct_0201c1c8*)(params + 0x20)))->ToInt();
    int respawnTime = ((Script::Parameter*)((struct Struct_0201c1c8*)(params + 0x28)))->ToInt();
    int minItemCount = ((Script::Parameter*)((struct Struct_0201c1c8*)(params + 0x30)))->ToInt();
    int positionCount = ((Script::Parameter*)((struct Struct_0201c1c8*)(params + 0x38)))->ToInt();
    itemSpots = (struct Struct_0208e894*)((char*)GameState::GetInstance() + Enum_0208e894_220 + Enum_0208e894_23552);
    if (presetIndex == 8) {
        itemSpots[spotIndex].respawnCountdown_0_0_ = 0;
        itemSpots[spotIndex].positionCount_1_1_ = positionCount;
        itemSpots[spotIndex].itemMask_2_1_ = 0;
        itemSpots[spotIndex].respawnPeriod_3_1_ = _s32_div_f(respawnTime, 30);
        itemSpots[spotIndex].minItemCount_1_5_ = minItemCount;
        itemSpots[spotIndex].condition_3_5_ = condition;
        itemSpots[spotIndex].unknown_3_7_ = 1;
    } else {
        presets = (struct Struct_02108ff4*)((char*)GetFieldItemSpots_0208e0a8() + 0x10);
        itemSpots[spotIndex].respawnCountdown_0_0_ = 0;
        itemSpots[spotIndex].positionCount_1_1_ = presets[presetIndex].positionCount_3_;
        itemSpots[spotIndex].itemMask_2_1_ = 0;
        itemSpots[spotIndex].respawnPeriod_3_1_ = _s32_div_f(presets[presetIndex].respawnTime_0_, 30);
        itemSpots[spotIndex].minItemCount_1_5_ = presets[presetIndex].minItemCount_2_;
        itemSpots[spotIndex].condition_3_5_ = condition;
        itemSpots[spotIndex].unknown_3_7_ = 1;
    }
    return 1;
}
