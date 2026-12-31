#include <globaldefs.h>
#include <std_library_functions.h>
#include <NitroSDK/Cache.h>
#include <NitroSDK/LoadToVRAM.h>
#include "Resource/FontGlyphTable.h"

extern unsigned char gGlyphTileBuffer_020fe9ac[32];

// USA: LoadPrintGlyphTiles_0202ab34
extern "C" ARM void LoadPrintGlyphTiles_0202ab34(void* firstCharacter, int glyphCount, int tileIndex) {
    char character[3] = {};
    memcpy(character, firstCharacter, 2);
    for (int i = 0; i < glyphCount; i++) {
        unsigned char* glyph = (unsigned char*)FindGlyphForFontSize_02042a50(8, character);
        if (glyph != NULL) {
            unsigned char* tile = gGlyphTileBuffer_020fe9ac;
            memset(tile, 0, 32);
            int bitIndex = 0;
            short j = 0;
            while (j < 8) {
                for (short k = 0; k < 8; k++) {
                    if (*glyph & (1 << bitIndex)) {
                        if (k & 1) {
                            tile[k >> 1] = (tile[k >> 1] & 15) | 16;
                        } else {
                            tile[k >> 1] &= 240;
                            tile[k >> 1] |= 1;
                        }
                    }
                    bitIndex++;
                    if (bitIndex >= 8) {
                        bitIndex = 0;
                        glyph++;
                    }
                }
                j++;
                tile += 4;
            }
            CleanInvalidateCacheRange((const void*)(gGlyphTileBuffer_020fe9ac), 32);
            LoadToMainBG1CharacterData(gGlyphTileBuffer_020fe9ac, tileIndex << 5, 32);
            CleanCacheRange(gGlyphTileBuffer_020fe9ac, 32);
        }
        tileIndex = (tileIndex + 1) & 255;
        character[1]++;
    }
}
