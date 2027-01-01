#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

extern "C" int func_020d2ff0(const char* string);
extern char gStringFormat_ov003_0217fce0;

struct Struct_ov003_021575dc_2 {
    char unknown_0_[0xc];
    char name_c_[0x38];
};

// USA: SetAccoladeEntryName_ov003_02158140
extern "C" ARM void SetAccoladeEntryName_ov003_02158140(struct Struct_ov003_021575dc_2* entry, int name) {
    if (name == 0) return;
    memset(entry->name_c_, 0, 0x38);
    sprintf(entry->name_c_ + func_020d2ff0(entry->name_c_), &gStringFormat_ov003_0217fce0, name);
}
