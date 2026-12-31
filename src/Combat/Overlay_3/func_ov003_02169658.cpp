#include <globaldefs.h>

// USA: ResetBankAmountArrows_ov003_02169658
extern "C" ARM void ResetBankAmountArrows_ov003_02169658(void* bank) {
    unsigned char* bankBytes = (unsigned char*)bank;
#if defined(jpn)
    enum { Enum_ov003_02169658_1436 = 0x598 };
#else
    enum { Enum_ov003_02169658_1436 = 0x59c };
#endif
    bankBytes[Enum_ov003_02169658_1436] = 0;
    bankBytes[Enum_ov003_02169658_1436 + 1] = 0;
    bankBytes[Enum_ov003_02169658_1436 + 2] = 0;
    bankBytes[Enum_ov003_02169658_1436 + 10] = 0;
    bankBytes[Enum_ov003_02169658_1436 + 11] = 0;
}
