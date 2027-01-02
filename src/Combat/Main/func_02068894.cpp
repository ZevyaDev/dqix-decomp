#include <globaldefs.h>

struct Struct_02068894_2 {
    char unknown_0_[0x8];
    unsigned int unknown_8_0_ : 24;
    unsigned int gender_b_0_ : 2;
};

struct Struct_02068894 {
    struct Struct_02068894_2* pActorNoun_0_;
};

// USA: GetActorNounGender_02068894
extern "C" ARM int GetActorNounGender_02068894(int gameState, struct Struct_02068894* messageWindow) {
    struct Struct_02068894_2* noun = messageWindow->pActorNoun_0_;
    if (noun != 0) {
        return noun->gender_b_0_;
    }
    return 0;
}
