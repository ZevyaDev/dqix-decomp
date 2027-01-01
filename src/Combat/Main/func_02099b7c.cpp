#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201c1c8;

extern short gFourColorSkinPalettes_02109970[8][4];

// USA: RunSetFourColorSkinPalettesCommand_02099b7c
extern "C" ARM int RunSetFourColorSkinPalettesCommand_02099b7c(struct Struct_0201c1c8* params) {
    int i, j;
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 4; j++) {
            gFourColorSkinPalettes_02109970[i][j] = ((Script::Parameter*)params)->ToInt();
            params = (struct Struct_0201c1c8*)((char*)params + 8);
        }
    }
    return 1;
}
