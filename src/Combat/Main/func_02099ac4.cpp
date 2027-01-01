#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201c1c8 {
    int type_0_;
    union {
        int unknown_0_;
        float unknown1_0_;
    } unknown_4_;
};

extern unsigned short gHairColorPalettes_02109928[10][2];

// USA: RunSetHairColorPalettesCommand_02099ac4
extern "C" ARM int RunSetHairColorPalettesCommand_02099ac4(Struct_0201c1c8* params) {
    int i, j;
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 2; j++) {
            gHairColorPalettes_02109928[i][j] = (unsigned short)((Script::Parameter*)params)->ToInt();
            params++;
        }
    }
    return 1;
}
