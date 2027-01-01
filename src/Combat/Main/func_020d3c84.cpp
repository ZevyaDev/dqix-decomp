#include <globaldefs.h>
#if defined(jpn)
#define HANDLER_BYTES 0xa0
#else
#define HANDLER_BYTES 0xb4
#endif
#include "std_library_functions.h"
#include "Resource/Script.h"

struct Struct_0201f040;

struct Struct_0201f040_2;
struct Struct_02013fb4;

struct Struct_0201f040_3;

struct Struct_020d3c28 {
    unsigned char unknown_0_[HANDLER_BYTES];
    int companionCount_b4_;
};
extern struct Struct_020d3c28* gNPCCompanionTable_021142c4;
extern int gNPCCompanionTableScriptOpcodes_020f22d0;

// USA: RunNPCCompanionTableScript_020d3c84
extern "C" ARM void RunNPCCompanionTableScript_020d3c84(struct Struct_020d3c28* companionTable, struct Struct_02013fb4* tableFileData, int tableFileSize) {
    char script[0x430];
    memset(companionTable, 0, HANDLER_BYTES);
    companionTable->companionCount_b4_ = 0;
    gNPCCompanionTable_021142c4 = companionTable;
    ((Script*)((struct Struct_0201f040*)script))->Initialize();
    ((Script*)((struct Struct_0201f040*)script))->SetOpcodeLookup((Script::OpcodeLookupEntry*)&gNPCCompanionTableScriptOpcodes_020f22d0);
    ((Script*)((struct Struct_0201f040_2*)script))->Load(tableFileData, tableFileSize);
    ((Script*)((struct Struct_0201f040_3*)script))->Execute();
}
