#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void ConvertMessageTextUntilNewGlyph_02067b28(void* window);

// USA: ConvertMessageTextGlyphs_02067e58
extern "C" ARM void ConvertMessageTextGlyphs_02067e58(void* window, int glyphCount) {
    GameState* gameState;
    unsigned int tickCount;
    if (glyphCount == 0) {
        return;
    }
    gameState = GameState::GetInstance();
    tickCount = ((GameState*)(gameState))->GetTickCount();
    if ((unsigned int)glyphCount < tickCount) {
        glyphCount = tickCount;
    }
#if defined(jpn)
    while (glyphCount != 0 || ((unsigned char*)window)[0x17f2] != 0) {
#else
    while (glyphCount > 0) {
#endif
        ConvertMessageTextUntilNewGlyph_02067b28(window);
        if (glyphCount != 0) {
            glyphCount--;
        }
    }
}
