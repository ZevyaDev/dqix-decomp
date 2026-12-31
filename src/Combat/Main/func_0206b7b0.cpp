#include <globaldefs.h>

#if defined(jpn)
namespace { enum { Enum_0206b7b0_2324 = 0x7e4, Enum_0206b7b0_324 = 0x104 }; }
// JPN: func_0206cfd4
extern "C" ARM void func_0206cfd4(char* messageWindow) {
#else
namespace { enum { Enum_0206b7b0_2324 = 0x914, Enum_0206b7b0_324 = 0x144 }; }
// USA: PlaceChoiceListAboveMessageFrame_0206b7b0
extern "C" ARM void PlaceChoiceListAboveMessageFrame_0206b7b0(char* messageWindow) {
#endif
    short frameX = *(short*)(messageWindow + Enum_0206b7b0_2324);
    short frameWidth = *(short*)(messageWindow + Enum_0206b7b0_2324 + 4);
    short choiceListWidth = *(short*)(messageWindow + Enum_0206b7b0_324 + 4);
    short choiceListHeight = *(short*)(messageWindow + Enum_0206b7b0_324 + 6);
    short frameY = *(short*)(messageWindow + Enum_0206b7b0_2324 + 2);
    short choiceListX = frameX + frameWidth - choiceListWidth;
    if (choiceListX < 0) choiceListX = 0;
    short choiceListY = frameY - choiceListHeight;
    if (choiceListY < 0) choiceListY = 0;
    *(short*)(messageWindow + Enum_0206b7b0_324) = choiceListX;
    *(short*)(messageWindow + Enum_0206b7b0_324 + 2) = choiceListY;
}
