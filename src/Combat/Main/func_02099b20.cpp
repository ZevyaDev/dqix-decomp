#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201c1c8 {
    int type_0_;
    union {
        int unknown_0_;
        float unknown1_0_;
    } unknown_4_;
};

extern unsigned short gTwoColorSkinPalettes_02109950[8][2];

// USA: RunSetTwoColorSkinPalettesCommand_02099b20
extern "C" ARM int RunSetTwoColorSkinPalettesCommand_02099b20(Struct_0201c1c8* params) {
    int i, j;
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 2; j++) {
            gTwoColorSkinPalettes_02109950[i][j] = (unsigned short)((Script::Parameter*)params)->ToInt();
            params++;
        }
    }
    return 1;
}
