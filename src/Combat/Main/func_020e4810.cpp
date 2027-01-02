#if !defined(jpn)
#include <globaldefs.h>
#include "Resource/GameStrings.h"

extern "C" void* AppendNameWithArticle_020e462c(void* outText, int article, int name, void* arg3);

struct Struct_020e4810 {
    int unknown_0_;
    int pPluralText_4_;
    unsigned int unknown_8_0_ : 18;
    unsigned int pluralDefiniteArticle_a_2_ : 6;
};

// USA: AppendPluralNameWithDefiniteArticle_020e4810
extern "C" ARM void* AppendPluralNameWithDefiniteArticle_020e4810(void* outText, struct Struct_020e4810* noun) {
    void* textEnd = outText;
    if (noun->pPluralText_4_ != 0) {
        int article = ((int)GetArticleTemplate((short)(noun->pluralDefiniteArticle_a_2_ + 0xc8)));
        textEnd = AppendNameWithArticle_020e462c(outText, article, noun->pPluralText_4_, noun);
    }
    return textEnd;
}
#endif
