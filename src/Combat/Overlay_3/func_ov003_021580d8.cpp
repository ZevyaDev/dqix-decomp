#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

#if defined(jpn)
enum { Enum_ov003_021580d8_512 = 0x118 };
#else
enum { Enum_ov003_021580d8_512 = 0x200 };
#endif

extern "C" int func_020d2ff0(const char* string);
extern char gStringFormat_ov003_0217fce0;

struct Struct_ov003_021580d8 {
    int unknown_0_;
    char* pText_4_;
    int pNext_8_;
    char unknown_c_[0x38];
    char textBuffer_44_[0x200];
};

struct Struct_ov003_021580d8_2 {
    int unknown_0_;
    char* pText_4_;
    int pNext_8_;
};

// USA: CopyAccoladeEntry_ov003_021580d8
extern "C" ARM void CopyAccoladeEntry_ov003_021580d8(struct Struct_ov003_021580d8* entry, struct Struct_ov003_021580d8_2* source) {
    char* text;
    if (source == 0) {
        return;
    }
    entry->unknown_0_ = source->unknown_0_;
    entry->pText_4_ = source->pText_4_;
    entry->pNext_8_ = source->pNext_8_;
    entry->pText_4_ = entry->textBuffer_44_;
    text = source->pText_4_;
    if (text == 0) {
        return;
    }
    memset(entry->textBuffer_44_, 0, Enum_ov003_021580d8_512);
    sprintf(entry->textBuffer_44_ + func_020d2ff0(entry->textBuffer_44_), &gStringFormat_ov003_0217fce0, text);
}
