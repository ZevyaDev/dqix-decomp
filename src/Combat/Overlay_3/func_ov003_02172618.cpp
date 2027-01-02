#include <globaldefs.h>

struct Struct_ov003_0217fa14 {
    signed char unknown_0_[4];
    int lineYs_4_[2];
};

extern struct Struct_ov003_0217fa14 data_ov003_0217fa14;

extern "C" int GetTextWidth_020420e8(char* text, int font);
extern "C" void DrawTextWindowTextAt_0204f41c(void* textWindow, short x, short y, void* text, int fontSize, int initialColor, short* textWidth, short* textHeight, int font);

// USA: DrawNamePlateText_ov003_02172618
extern "C" ARM void DrawNamePlateText_ov003_02172618(void* textWindow, int secondLineOffset, char** lines) {
    short textWidth;
    short textHeight;
    int lineYs[2] = {data_ov003_0217fa14.lineYs_4_[0], secondLineOffset + 0x16};
    for (int i = 0; i < 2; i++) {
        char* line = lines[i];
        if (line == NULL) {
            continue;
        }
        int x = (0x100 - GetTextWidth_020420e8(line, 1)) >> 1;
        int y = lineYs[i];
        DrawTextWindowTextAt_0204f41c(textWindow, x + 1, y, line, 0xc, 0xe, &textWidth, &textHeight, 0);
        DrawTextWindowTextAt_0204f41c(textWindow, x, y, line, 0xc, 0xf, &textWidth, &textHeight, 0);
    }
}
