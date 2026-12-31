#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov003_02167a5c_112 = 0x40 };
#else
enum { Enum_ov003_02167a5c_112 = 0x70 };
#endif


struct MenuLayout_0207fe44;
extern "C" void CloseMenuLayoutWindows_0207fe44(struct MenuLayout_0207fe44* menuLayout);

struct Struct_020e6d5c_15 { unsigned int unknown_0_; unsigned int unknown_4_; };
extern struct Struct_020e6d5c_15 gNullMemberFunctionPointer_020e6d5c;
struct Struct_ov003_02167a5c { unsigned int unknown_0_[2]; };

struct Struct_ov003_02167a5c_2 { unsigned int handlerAddress_0_; unsigned int thisAdjustment_4_; };
struct Struct_ov003_0217f4f0 { struct Struct_ov003_02167a5c_2 drawMethods_0_[7]; };
extern struct Struct_ov003_0217f4f0 gMemberPanelDrawMethods_ov003_0217f4f0;

struct Struct_ov003_02167a5c_3 {
    char unknown_0_[0x10];
    struct MenuLayout_0207fe44* pMenuLayout_10_;
    char unknown_14_[Enum_ov003_02167a5c_112 - 0x14];
    int page_70_;
    unsigned char loadState_74_;
    char unknown_75_;
    signed char memberIndex_76_;
};

// USA: ShowMemberInfoPanelPage_ov003_02167a5c
extern "C" ARM void ShowMemberInfoPanelPage_ov003_02167a5c(struct Struct_ov003_02167a5c_3* memberInfoPanel, int page, int memberIndex) {
    if (memberInfoPanel->loadState_74_ == 0 || memberInfoPanel->pMenuLayout_10_ == 0) return;
    if (memberInfoPanel->page_70_ == page && memberInfoPanel->memberIndex_76_ == memberIndex) return;

    if (memberInfoPanel->page_70_ != page || memberIndex < 0) {
        CloseMenuLayoutWindows_0207fe44(memberInfoPanel->pMenuLayout_10_);
    }
    memberInfoPanel->page_70_ = page;
    memberInfoPanel->memberIndex_76_ = (signed char)memberIndex;

    struct Struct_ov003_0217f4f0 drawMethods;
    drawMethods = gMemberPanelDrawMethods_ov003_0217f4f0;
    *(struct Struct_ov003_02167a5c*)&drawMethods.drawMethods_0_[0] = *(struct Struct_ov003_02167a5c*)&gNullMemberFunctionPointer_020e6d5c;

    if (drawMethods.drawMethods_0_[page].handlerAddress_0_ == 0) return;
    struct Struct_ov003_02167a5c_2* drawMethod = &drawMethods.drawMethods_0_[page];
    void* adjustedThis = (char*)memberInfoPanel + ((int)drawMethod->thisAdjustment_4_ >> 1);
    void* drawFunction;
    if (drawMethod->thisAdjustment_4_ & 1) {
        drawFunction = *(void**)((char*)*(void**)adjustedThis + drawMethod->handlerAddress_0_);
    } else {
        drawFunction = (void*)drawMethod->handlerAddress_0_;
    }
    ((void(*)(void*))drawFunction)(adjustedThis);
}
