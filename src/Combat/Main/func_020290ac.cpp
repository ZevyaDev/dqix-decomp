#include <globaldefs.h>
#include "Graphics/GlyphBitmapContext.h"
#include "NitroSDK/LoadToVRAM.h"

// USA: LoadScreenBitmapCharacterData_020290ac
extern "C" ARM void LoadScreenBitmapCharacterData_020290ac(int isSubScreen) {
    if (glyphBitmapContext.pBitmap_0_ == NULL) return;
    if (isSubScreen == 0) {
        LoadToMainBG1CharacterData(glyphBitmapContext.pBitmap_0_, 0, 256 * 192 / 2);
    } else {
        LoadToSubBG0CharacterData(glyphBitmapContext.pBitmap_0_, 0, 256 * 192 / 2);
    }
}
