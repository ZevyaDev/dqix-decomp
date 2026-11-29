#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

extern "C" int func_020d2ff0(const char* string);
extern char data_ov002_0216d2fc[];

struct Struct_ov002_02168ca8 { int unknown_0_; char* unknown_4_; int unknown_8_; };
struct Struct_ov002_02168ca8_2 {
    int unknown_0_;
    char* unknown_4_;
    int unknown_8_;
    char unknown_c_[0x38];
#if defined(jpn)
    char unknown_44_[0x118];
#else
    char unknown_44_[0x200];
#endif
};

// USA: CopyAccoladeEntry_ov002_02168ca8
extern "C" ARM void CopyAccoladeEntry_ov002_02168ca8(Struct_ov002_02168ca8_2* entry, Struct_ov002_02168ca8* source) {
    if (source == 0) return;
    entry->unknown_0_ = source->unknown_0_;
    entry->unknown_4_ = source->unknown_4_;
    entry->unknown_8_ = source->unknown_8_;
    entry->unknown_4_ = entry->unknown_44_;
    const char* text = source->unknown_4_;
    if (text == 0) return;
    memset(entry->unknown_44_, 0, sizeof(entry->unknown_44_));
    sprintf(entry->unknown_44_ + func_020d2ff0((const char*)entry->unknown_44_), data_ov002_0216d2fc, text);
}
