#include <globaldefs.h>

extern "C" void* GetNounTextAtOffset_020e523c(void* nounTable, void* offsetAsPointer, int defaultText);

struct Struct_020e5204 {
    void* pSingularText_0_;
    void* pPluralText_4_;
};

// USA: func_020e5204
extern "C" ARM int func_020e5204(void* arg0, struct Struct_020e5204* arg1) {
    arg1->pSingularText_0_ = GetNounTextAtOffset_020e523c(arg0, arg1->pSingularText_0_, 0);
    arg1->pPluralText_4_ = GetNounTextAtOffset_020e523c(arg0, arg1->pPluralText_4_, 0);
    return 1;
}
