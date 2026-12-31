#include <globaldefs.h>

struct Struct_0204e038 {
    char unknown_0_[8];
    unsigned char* pCharacterData_8_;
    char unknown_c_[0xa8 - 0xc];
    short width_a8_;
    short height_aa_;
};

// USA: DrawTextWindowGlyphBitmap_0204e038
extern "C" ARM void DrawTextWindowGlyphBitmap_0204e038(Struct_0204e038* textWindow, unsigned char* glyph, short x, short y, short width, short height, unsigned char highNibbleColor, unsigned char lowNibbleColor) {
    short tileColumn;
    short rowFirstTile;
    unsigned char bitIndex;
    short i;
    short j;
    if (glyph == NULL) {
        return;
    }
    short windowWidth = textWindow->width_a8_;
    short windowHeight = textWindow->height_aa_;
    bitIndex = 0;
    for (i = 0; i < height; i++) {
        short pixelY = y + i;
        short rowByteOffset = (pixelY & 7) << 2;
        rowFirstTile = pixelY >> 3;
        bool isRowInside = rowFirstTile >= 0 && rowFirstTile < windowHeight;
        rowFirstTile *= textWindow->width_a8_;
        for (j = 0; j < width; j++) {
            if (isRowInside && (*glyph & (1 << bitIndex))) {
                int pixelX = (short)(x + j);
                int columnInTile = pixelX & 7;
                tileColumn = pixelX >> 3;
                bool isColumnInside = tileColumn >= 0 && tileColumn < windowWidth;
                bool isColumnOrRowInside = isColumnInside | isRowInside;
                if (isColumnOrRowInside) {
                    short byteOffset = rowByteOffset + (tileColumn + rowFirstTile) * 32 + (columnInTile >> 1);
                    unsigned char* characterData = textWindow->pCharacterData_8_;
                    if (pixelX & 1) {
                        characterData[byteOffset] &= 0x0f;
                        characterData[byteOffset] |= highNibbleColor;
                    } else {
                        characterData[byteOffset] &= 0xf0;
                        characterData[byteOffset] |= lowNibbleColor;
                    }
                }
            }
            bitIndex++;
            if (bitIndex >= 8) {
                bitIndex = 0;
                glyph++;
            }
        }
    }
}
