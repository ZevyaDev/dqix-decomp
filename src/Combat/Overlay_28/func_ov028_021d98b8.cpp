#include <globaldefs.h>

struct Struct_ov028_021d98b8 {
    float scrollSpeed_0_;
    unsigned int pLines_4_;
    unsigned short lineCount_8_;
    unsigned short maxLineCount_a_;
};

// USA: ResetStaffRollLineList_ov028_021d98b8
extern "C" ARM Struct_ov028_021d98b8* ResetStaffRollLineList_ov028_021d98b8(Struct_ov028_021d98b8* lineList) {
    lineList->pLines_4_ = 0;
    lineList->lineCount_8_ = 0;
    lineList->maxLineCount_a_ = 0;
    lineList->scrollSpeed_0_ = 1.0f;
    return lineList;
}
