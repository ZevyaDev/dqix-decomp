#include <globaldefs.h>

struct Struct_ov023_021ed804_3 {
    unsigned int singularIndefiniteArticle_0_0_:6, pluralIndefiniteArticle_0_6_:6, singularDefiniteArticle_1_4_:6, pluralDefiniteArticle_2_2_:6, gender_3_0_:2, isPluralOnly_3_2_:1, isProperName_3_3_:1, hasInitialVowelSound_3_4_:1;
};
struct Struct_ov023_021ed804 {
    unsigned int pSingularText_0_;
    unsigned char unknown_4_[0x10];
    unsigned int pPluralText_14_;
    Struct_ov023_021ed804_3 grammar_18_;
};
struct Struct_ov023_021ed804_2 {
    unsigned int singularIndefiniteArticle_0_0_:6, pluralIndefiniteArticle_0_6_:6, singularDefiniteArticle_1_4_:6, pluralDefiniteArticle_2_2_:6, gender_3_0_:2, isPluralOnly_3_2_:1, isProperName_3_3_:1, hasInitialVowelSound_3_4_:1, :2, unknown_3_7_:1;
};
union Struct_ov023_021ed804_4 {
    unsigned int unknown_0_[3];
    struct { unsigned int unknown_0_, unknown_4_; Struct_ov023_021ed804_2 unknown_8_; } nounFields_0_;
};

extern "C" void* InitNoun_020e46c4(void* noun);

// USA: GetMonsterNoun_ov023_021ed804
extern "C" ARM void GetMonsterNoun_ov023_021ed804(Struct_ov023_021ed804_4* monsterNoun, Struct_ov023_021ed804_4 noun, Struct_ov023_021ed804* monsterData) {
    InitNoun_020e46c4(&noun);
    noun.nounFields_0_.unknown_0_ = monsterData->pSingularText_0_;
    noun.nounFields_0_.unknown_4_ = monsterData->pPluralText_14_;
    noun.nounFields_0_.unknown_8_.singularIndefiniteArticle_0_0_ = monsterData->grammar_18_.singularIndefiniteArticle_0_0_;
    noun.nounFields_0_.unknown_8_.pluralIndefiniteArticle_0_6_ = monsterData->grammar_18_.pluralIndefiniteArticle_0_6_;
    noun.nounFields_0_.unknown_8_.singularDefiniteArticle_1_4_ = monsterData->grammar_18_.singularDefiniteArticle_1_4_;
    noun.nounFields_0_.unknown_8_.pluralDefiniteArticle_2_2_ = monsterData->grammar_18_.pluralDefiniteArticle_2_2_;
    noun.nounFields_0_.unknown_8_.gender_3_0_ = monsterData->grammar_18_.gender_3_0_;
    noun.nounFields_0_.unknown_8_.isPluralOnly_3_2_ = monsterData->grammar_18_.isPluralOnly_3_2_;
    noun.nounFields_0_.unknown_8_.isProperName_3_3_ = monsterData->grammar_18_.isProperName_3_3_;
    noun.nounFields_0_.unknown_8_.hasInitialVowelSound_3_4_ = monsterData->grammar_18_.hasInitialVowelSound_3_4_;
    noun.nounFields_0_.unknown_8_.unknown_3_7_ = 0;
    *monsterNoun = noun;
}
