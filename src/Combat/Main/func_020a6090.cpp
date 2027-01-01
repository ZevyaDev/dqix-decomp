#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201c1c8;

struct Struct_02109dcc { unsigned short colors_0_[16]; };
extern struct Struct_02109dcc gPartyMemberColorPalettes_02109dcc[];

// USA: RunSetPartyMemberColorPaletteCommand_020a6090
extern "C" ARM int RunSetPartyMemberColorPaletteCommand_020a6090(void* params) {
    unsigned char paletteIndex = (unsigned short)((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt();
    struct Struct_02109dcc* palette = &gPartyMemberColorPalettes_02109dcc[paletteIndex];
    palette->colors_0_[0] = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x8)))->ToInt();
    palette->colors_0_[1] = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x10)))->ToInt();
    palette->colors_0_[2] = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x18)))->ToInt();
    palette->colors_0_[3] = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x20)))->ToInt();
    palette->colors_0_[4] = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x28)))->ToInt();
    palette->colors_0_[5] = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x30)))->ToInt();
    palette->colors_0_[6] = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x38)))->ToInt();
    palette->colors_0_[7] = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x40)))->ToInt();
    palette->colors_0_[8] = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x48)))->ToInt();
    palette->colors_0_[9] = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x50)))->ToInt();
    palette->colors_0_[10] = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x58)))->ToInt();
    palette->colors_0_[11] = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x60)))->ToInt();
    palette->colors_0_[12] = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x68)))->ToInt();
    palette->colors_0_[13] = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x70)))->ToInt();
    palette->colors_0_[14] = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x78)))->ToInt();
    palette->colors_0_[15] = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x80)))->ToInt();
    return 1;
}
