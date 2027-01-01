#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

#if defined(jpn)
#include "Resource/CharacterCreationUI.h"
#include "Graphics/SpriteAffineTransform.h"

extern "C" int GetMenuCursorItemCount_0205bafc(void*);

extern "C" ARM void DrawCompanionCreationCursorCorners_ov023_021dab5c(CompanionCreationMenu_ov009_021842a0* menu, int x, int y, int width, int height) {
    int fixedHeight = height << 12;
    int fixedX = x << 12;
    int fixedY = y << 12;
    int leftX, rightX, topY, bottomY;
    if (menu->step_c58_ == 1) {
        int rightEdge = fixedX + (width << 12);
        int bottomEdge = fixedY + fixedHeight;
        leftX = fixedX - 0x7000;
        topY = fixedY - 0x7000;
        rightX = rightEdge - 0x1000;
        bottomY = bottomEdge - 0x1000;
        if (GetMenuCursorItemCount_0205bafc(&menu->keyCursor_bec_) == 8 && menu->keyCursor_bec_.rowCount_c_ == 1) {
            leftX = fixedX - 0x4000;
            topY = fixedY - 0x4000;
            rightX = rightEdge - 0x4000;
            bottomY = bottomEdge - 0x4000;
        }
    } else {
        int rightEdge = fixedX + (width << 12);
        int bottomEdge = fixedY + fixedHeight;
        leftX = fixedX - 0x4000;
        topY = fixedY - 0x4000;
        rightX = rightEdge - 0x4000;
        bottomY = bottomEdge - 0x4000;
    }
    fix32_t* cornerPosition = menu->pSubMetatiles_7e8_[21].position_14_;
    cornerPosition[0] = leftX;
    cornerPosition[1] = topY;
    cornerPosition = menu->pSubMetatiles_7e8_[22].position_14_;
    cornerPosition[0] = rightX;
    cornerPosition[1] = topY;
    cornerPosition = menu->pSubMetatiles_7e8_[23].position_14_;
    cornerPosition[0] = leftX;
    cornerPosition[1] = bottomY;
    cornerPosition = menu->pSubMetatiles_7e8_[24].position_14_;
    cornerPosition[0] = rightX;
    cornerPosition[1] = bottomY;
    for (int i = 0; i < 4; ++i)
        ((OBJSpriteSet*)(menu->pSubSpriteSet_7e4_))->DrawMetatile((OBJSpriteSet::Metatile*)(&menu->pSubMetatiles_7e8_[i + 21]));
}
#else
extern "C" int GetMenuCursorItemCount_0205bafc(void* cursor);

// USA: DrawCompanionCreationCursorCorners_ov023_021dab5c
extern "C" ARM void DrawCompanionCreationCursorCorners_ov023_021dab5c(void* menu, int x, int y, int width, int height) {
    char* menuBytes = (char*)menu;
    int fixedHeight = height << 12;
    int fixedX = x << 12;
    int fixedY = y << 12;
    int leftX, topY, rightX, bottomY;

    if (*(signed char*)(menuBytes + 0xc58) == 1) {
        int rightEdge = fixedX + (width << 12);
        int bottomEdge = fixedY + fixedHeight;
        leftX = fixedX - 0x7000;
        topY = fixedY - 0x7000;
        rightX = rightEdge - 0x1000;
        bottomY = bottomEdge - 0x1000;
        if (GetMenuCursorItemCount_0205bafc(menuBytes + 0xbec) == 8 && *(int*)(menuBytes + 0xbf8) == 1) {
            leftX = fixedX - 0x4000;
            topY = fixedY - 0x4000;
            rightX = rightEdge - 0x4000;
            bottomY = bottomEdge - 0x4000;
        }
    } else {
        int rightEdge = fixedX + (width << 12);
        int bottomEdge = fixedY + fixedHeight;
        leftX = fixedX - 0x4000;
        topY = fixedY - 0x4000;
        rightX = rightEdge - 0x4000;
        bottomY = bottomEdge - 0x4000;
    }

    char* metatiles = *(char**)(menuBytes + 0x7e8);
    *(int*)(metatiles + 0x35c) = leftX;
    *(int*)(metatiles + 0x360) = topY;
    *(int*)(metatiles + 0x384) = rightX;
    *(int*)(metatiles + 0x388) = topY;
    *(int*)(metatiles + 0x3ac) = leftX;
    *(int*)(metatiles + 0x3b0) = bottomY;
    *(int*)(metatiles + 0x3d4) = rightX;
    *(int*)(metatiles + 0x3d8) = bottomY;

    int i;
    for (i = 0; i < 4; i++) {
        ((OBJSpriteSet*)(*(void**)(menuBytes + 0x7e4)))->DrawMetatile((OBJSpriteSet::Metatile*)(metatiles + (i + 0x15) * 0x28));
    }
}
#endif
