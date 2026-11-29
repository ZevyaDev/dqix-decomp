#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov002_021688f8 {
    unsigned int unknown_0_;
    void* unknown_4_;
    unsigned int unknown_8_;
    char unknown_c_[0x38];
#if defined(jpn)
    char unknown_44_[0x118];
#else
    char unknown_44_[0x200];
#endif
};

// USA: InitAccoladeEntry_ov002_02168c38
extern "C" ARM void InitAccoladeEntry_ov002_02168c38(struct Struct_ov002_021688f8* entry) {
    entry->unknown_0_ &= ~0x1ff;
    entry->unknown_0_ &= 0xfffc01ff;
    entry->unknown_0_ &= 0xf803ffff;
    entry->unknown_0_ &= ~0x38000000;
    entry->unknown_0_ &= ~0xc0000000;
    entry->unknown_4_ = NULL;
    entry->unknown_8_ = 0;
    memset(entry->unknown_c_, 0, 0x38);
    memset(entry->unknown_44_, 0, sizeof(entry->unknown_44_));
    entry->unknown_4_ = entry->unknown_44_;
}
