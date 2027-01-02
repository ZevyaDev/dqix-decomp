#include <globaldefs.h>

extern "C" void* GetNounTextAtOffset_020e523c(void* nounTable, void* offsetAsPointer, int defaultText);

struct Struct_020e5204 {
    void* pSingularText_0_;
    void* pPluralText_4_;
};

// USA: ResolveNounTextOffsets_020e5204
extern "C" ARM int ResolveNounTextOffsets_020e5204(void* nounTable, struct Struct_020e5204* noun) {
    noun->pSingularText_0_ = GetNounTextAtOffset_020e523c(nounTable, noun->pSingularText_0_, 0);
    noun->pPluralText_4_ = GetNounTextAtOffset_020e523c(nounTable, noun->pPluralText_4_, 0);
    return 1;
}
