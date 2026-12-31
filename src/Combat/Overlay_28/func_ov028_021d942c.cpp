#include <globaldefs.h>

class Struct_ov028_021d8a74;
extern "C" void AdvanceStaffRollScroll_ov028_021d8a74(Struct_ov028_021d8a74* scroll, float scrollDistance);
extern "C" void ClearScrolledStaffRollRows_ov028_021d8ad4(void* scroll, char* characterData);

struct Struct_ov028_021d942c {
    float scrollSpeed_0_;
    char unknown_4_[0x40 - 4];
    void* pCharacterData_40_;
    char unknown_44_[0x60 - 0x44];
    int scrollY_60_;
    int lastLineY_64_;
    char unknown_68_[0x80 - 0x68];
    unsigned char unknown_80_;
    unsigned char unknown_81_;
};

// USA: func_ov028_021d942c
extern "C" ARM void func_ov028_021d942c(Struct_ov028_021d942c* arg0, int arg1) {
    float var0 = arg0->scrollSpeed_0_;
    float var1 = (float)arg1 * var0 * 0.5f;
    AdvanceStaffRollScroll_ov028_021d8a74((Struct_ov028_021d8a74*)((char*)arg0 + 0x60), var1);
    ClearScrolledStaffRollRows_ov028_021d8ad4((char*)arg0 + 0x60, (char*)arg0->pCharacterData_40_);
    if ((unsigned int)((arg0->lastLineY_64_ >> 12) + 16) <= (unsigned int)(arg0->scrollY_60_ >> 12)) {
        arg0->unknown_80_ = 3;
        arg0->unknown_81_ = 0;
    }
}
