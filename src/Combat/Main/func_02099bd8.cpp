#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201c1c8;

extern short gEightColorSkinPalettes_021099b0[8][8];

// USA: RunSetEightColorSkinPalettesCommand_02099bd8
extern "C" ARM int RunSetEightColorSkinPalettesCommand_02099bd8(struct Struct_0201c1c8* params) {
    int i, j;
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            gEightColorSkinPalettes_021099b0[i][j] = ((Script::Parameter*)params)->ToInt();
            params = (struct Struct_0201c1c8*)((char*)params + 8);
        }
    }
    return 1;
}
