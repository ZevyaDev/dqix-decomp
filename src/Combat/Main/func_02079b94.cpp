#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02079b94_60 = 52 };
#else
enum { Enum_02079b94_60 = 60 };
#endif

struct Struct_02079a58_2 {
    unsigned int entryCount_0_0_ : 12;
};

// USA: GetActionTableEntriesSize_02079b94
extern "C" ARM int GetActionTableEntriesSize_02079b94(struct Struct_02079a58_2* actionTable) {
    return actionTable->entryCount_0_0_ * Enum_02079b94_60;
}
