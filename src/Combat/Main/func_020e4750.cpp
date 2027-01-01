#if !defined(jpn)
#include <globaldefs.h>
#include "Resource/GameStrings.h"

extern "C" void* AppendNameWithArticle_020e462c(void*, int, void*, int);

struct Struct_020e4750 {
    void* pSingularText_0_;
    int unknown_4_;
    unsigned int unknown_8_0_ : 12;
    unsigned int singularDefiniteArticle_9_4_ : 6;
    unsigned int unknown_a_2_ : 14;
};

// USA: AppendSingularNameWithDefiniteArticle_020e4750
extern "C" ARM void* AppendSingularNameWithDefiniteArticle_020e4750(void* outText, struct Struct_020e4750* noun) {
    if (noun->pSingularText_0_ != NULL) {
        int article = ((int)GetArticleTemplate(noun->singularDefiniteArticle_9_4_));
        outText = AppendNameWithArticle_020e462c(outText, article, noun->pSingularText_0_, 0);
    }
    return outText;
}
#endif
