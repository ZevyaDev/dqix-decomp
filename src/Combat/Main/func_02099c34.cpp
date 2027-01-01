#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201c1c8;

extern short gEyeColorPalettes_02109a30[8][2];

// USA: RunSetEyeColorPalettesCommand_02099c34
extern "C" ARM int RunSetEyeColorPalettesCommand_02099c34(struct Struct_0201c1c8* params) {
    int i, j;
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 2; j++) {
            gEyeColorPalettes_02109a30[i][j] = ((Script::Parameter*)params)->ToInt();
            params = (struct Struct_0201c1c8*)((char*)params + 8);
        }
    }
    return 1;
}
