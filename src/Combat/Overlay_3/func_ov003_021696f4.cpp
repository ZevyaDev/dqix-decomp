#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov003_021696f4_1263 = 0x4eb };
enum { Enum_ov003_021696f4_1276 = 0x4f8 };
enum { Enum_ov003_021696f4_1271 = 0x4f3 };
#else
enum { Enum_ov003_021696f4_1263 = 0x4ef };
enum { Enum_ov003_021696f4_1276 = 0x4fc };
enum { Enum_ov003_021696f4_1271 = 0x4f7 };
#endif

struct KeyMenuCursor_0205bef8;
extern "C" void InitKeyMenuCursor_0205bef8(struct KeyMenuCursor_0205bef8* cursor);

struct MenuCursor_0205ba68;
extern "C" void SetMenuCursorGrid_0205ba68(struct MenuCursor_0205ba68* cursor, int columnCount, int rowCount, int isRowMajor);

struct MenuCursor_0205bacc;
extern "C" void SetMenuCursorItemCount_0205bacc(struct MenuCursor_0205bacc* cursor, int itemCount);

extern "C" void SetMenuCursorIndex_0205bb04(void* cursor, int index);

struct Struct_ov003_021696f4 {
    int unknown_0_;
    int pageCount_4_;
};

struct Struct_ov003_021696f4_2 {
    char unknown_0_[Enum_ov003_021696f4_1263];
    signed char digits_4ef_[4];
    signed char maxDigits_4f3_[4];
    char unknown_4f7_[Enum_ov003_021696f4_1276 - Enum_ov003_021696f4_1271];
    struct Struct_ov003_021696f4 digitKeyCursor_4fc_;
};

// USA: SetupBankDigitKeyCursor_ov003_021696f4
extern "C" ARM void SetupBankDigitKeyCursor_ov003_021696f4(struct Struct_ov003_021696f4_2* bank, int digitIndex) {
    int digit = bank->digits_4ef_[digitIndex];
    int isLimitedByMaxDigit = 0;
    for (int i = 0; i < digitIndex; i++) {
        if (bank->digits_4ef_[i] < bank->maxDigits_4f3_[i]) break;
        if (i == digitIndex - 1) isLimitedByMaxDigit = 1;
    }
    if (digitIndex == 0) isLimitedByMaxDigit = 1;

    int firstNonzeroMaxIndex = 3;
    for (int i = 0; i < 4; i++) {
        if (bank->maxDigits_4f3_[i] > 0) {
            firstNonzeroMaxIndex = i;
            break;
        }
    }
    if (digitIndex <= firstNonzeroMaxIndex) isLimitedByMaxDigit = 0;

    InitKeyMenuCursor_0205bef8((struct KeyMenuCursor_0205bef8*)&bank->digitKeyCursor_4fc_);
    if (isLimitedByMaxDigit) {
        int maxDigit = bank->maxDigits_4f3_[digitIndex];
        SetMenuCursorGrid_0205ba68((struct MenuCursor_0205ba68*)&bank->digitKeyCursor_4fc_, 1, maxDigit + 1, 0);
        bank->digitKeyCursor_4fc_.pageCount_4_ = 1;
        SetMenuCursorItemCount_0205bacc((struct MenuCursor_0205bacc*)&bank->digitKeyCursor_4fc_, maxDigit + 1);
        SetMenuCursorIndex_0205bb04(&bank->digitKeyCursor_4fc_, maxDigit - digit);
    } else {
        SetMenuCursorGrid_0205ba68((struct MenuCursor_0205ba68*)&bank->digitKeyCursor_4fc_, 1, 10, 0);
        bank->digitKeyCursor_4fc_.pageCount_4_ = 1;
        SetMenuCursorItemCount_0205bacc((struct MenuCursor_0205bacc*)&bank->digitKeyCursor_4fc_, 10);
        SetMenuCursorIndex_0205bb04(&bank->digitKeyCursor_4fc_, 9 - digit);
    }
}
