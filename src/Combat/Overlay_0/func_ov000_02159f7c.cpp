#include <globaldefs.h>

extern "C" int HasActionResultFlag_ov000_0215fd90(void* result, int flagIndex);

struct Struct_ov000_02159f7c {
    unsigned long long flags_0_;
};

#define TEST_BIT_CONST(bits, n) (((bits)->flags_0_ & (1ULL << (n))) != 0)

// USA: IsActionResultAvoided_ov000_02159f7c
extern "C" ARM int IsActionResultAvoided_ov000_02159f7c(void* battle, struct Struct_ov000_02159f7c* result) {
    if (TEST_BIT_CONST(result, 5)) goto ret1;
    if (TEST_BIT_CONST(result, 6)) goto ret1;
    if (TEST_BIT_CONST(result, 9)) goto ret1;
    if (TEST_BIT_CONST(result, 10)) goto ret1;
    if (TEST_BIT_CONST(result, 12)) goto ret1;
    if (HasActionResultFlag_ov000_0215fd90(result, 0x26) == 0) goto ret0;
ret1:
    return 1;
ret0:
    return 0;
}
