#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "std_library_functions.h"
#include "Resource/Script.h"
#include "Filesystem/FileIO.h"

struct Struct_0201f040;

struct Struct_0201f040_2;
struct Struct_02013fb4;

struct Struct_0201f040_3;

void* LoadFileIntoMemory(const char*, void*, unsigned int*);

extern char gCharacterPalettePath_020f15ac[];
extern char gCharacterPaletteScriptOpcodes_020f1574[];

// USA: LoadCharacterPalettes_02099cb8
extern "C" ARM void LoadCharacterPalettes_02099cb8(char* characterPalettes) {
    int fileSize;
    char script[0x430];

    memset(characterPalettes, 0, 0x12c);
    BackgroundLoader::AddLockGlobal();

    struct Struct_02013fb4* fileData = (struct Struct_02013fb4*)LoadFileIntoMemory(gCharacterPalettePath_020f15ac, g_fileScratchSpace, (unsigned int*)&fileSize);
    if (fileData != 0) {
        ((Script*)((struct Struct_0201f040*)script))->Initialize();
        ((Script*)script)->SetOpcodeLookup((Script::OpcodeLookupEntry*)gCharacterPaletteScriptOpcodes_020f1574);
        ((Script*)((struct Struct_0201f040_2*)script))->Load(fileData, fileSize);
        ((Script*)((struct Struct_0201f040_3*)script))->Execute();
    }
    BackgroundLoader::RemoveLockGlobal();
}
