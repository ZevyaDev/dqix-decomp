#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201f040;

struct Struct_0201f040_2;
struct Struct_02013fb4;

struct Struct_0201f040_3;

extern int gMovieSubtitleScriptContext_021536c4;
extern int gMovieSubtitleScriptOpcodes_020f2e2c;

// USA: LoadMovieSubtitles_020e57f4
extern "C" ARM int LoadMovieSubtitles_020e57f4(int subtitles, int allocator, struct Struct_02013fb4* fileData, int fileSize) {
    char script[0x430];
    *(int*)((char*)&gMovieSubtitleScriptContext_021536c4 + 4) = subtitles;
    *(int*)&gMovieSubtitleScriptContext_021536c4 = allocator;
    ((Script*)((struct Struct_0201f040*)script))->Initialize();
    ((Script*)((struct Struct_0201f040*)script))->SetOpcodeLookup((Script::OpcodeLookupEntry*)&gMovieSubtitleScriptOpcodes_020f2e2c);
    ((Script*)((struct Struct_0201f040_2*)script))->Load(fileData, fileSize);
    ((Script*)((struct Struct_0201f040_3*)script))->Execute();
    return 0;
}
