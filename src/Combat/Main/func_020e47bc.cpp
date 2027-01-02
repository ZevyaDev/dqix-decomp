#if !defined(jpn)
#include <globaldefs.h>
#include "Resource/GameStrings.h"

extern "C" void* AppendNameWithArticle_020e462c(void* outText, int article, int name, void* arg3);

struct Struct_020e47bc {
    int unknown_0_;
    int pPluralText_4_;
    unsigned int unknown_8_0_ : 6;
    unsigned int pluralIndefiniteArticle_8_6_ : 6;
};

// USA: AppendPluralNameWithIndefiniteArticle_020e47bc
extern "C" ARM void* AppendPluralNameWithIndefiniteArticle_020e47bc(void* outText, struct Struct_020e47bc* noun) {
    void* textEnd = outText;
    if (noun->pPluralText_4_ != 0) {
        int article = ((int)GetArticleTemplate((short)(noun->pluralIndefiniteArticle_8_6_ + 0x12c)));
        textEnd = AppendNameWithArticle_020e462c(outText, article, noun->pPluralText_4_, noun);
    }
    return textEnd;
}
#endif
