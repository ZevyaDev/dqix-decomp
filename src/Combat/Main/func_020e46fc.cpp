#if !defined(jpn)
#include <globaldefs.h>
#include "Resource/GameStrings.h"

extern "C" void* AppendNameWithArticle_020e462c(void* outText, int article, int name, void* arg3);

struct Struct_020e46fc {
    int pSingularText_0_;
    int unknown_4_;
    unsigned int singularIndefiniteArticle_8_0_ : 6;
};

// USA: AppendSingularNameWithIndefiniteArticle_020e46fc
extern "C" ARM void* AppendSingularNameWithIndefiniteArticle_020e46fc(void* outText, struct Struct_020e46fc* noun) {
    void* textEnd = outText;
    if (noun->pSingularText_0_ != 0) {
        int article = ((int)GetArticleTemplate((short)(noun->singularIndefiniteArticle_8_0_ + 0x64)));
        textEnd = AppendNameWithArticle_020e462c(outText, article, noun->pSingularText_0_, 0);
    }
    return textEnd;
}
#endif
