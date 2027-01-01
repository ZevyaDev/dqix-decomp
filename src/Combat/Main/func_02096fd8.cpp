#include <globaldefs.h>

struct Struct_02096fd8 { unsigned short entryCount_0_; unsigned short stringOffsetCount_2_; };

// USA: GetMonsterInfoStringsOffset_02096fd8
extern "C" ARM int GetMonsterInfoStringsOffset_02096fd8(struct Struct_02096fd8 *fileTable) {
    char *entriesSize = (char *)(fileTable->entryCount_0_ * 0x30);
    char *stringsOffset = (char *)(((int)entriesSize + fileTable->stringOffsetCount_2_ * 4 + 3) & ~3);
    return (int)entriesSize + (stringsOffset - entriesSize);
}
