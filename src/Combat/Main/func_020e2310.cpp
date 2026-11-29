#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_020e12a8;
extern "C" void SetEntryBounds_020e12a8(struct Struct_020e12a8* bounds, short left, short top, short right, short bottom);

extern "C" int func_020420e8(int, unsigned char);
#if defined(jpn)
extern "C" void DrawCanvasText_0205b234(void*, short, short, int, unsigned char, unsigned char);
#else
extern "C" int DrawCanvasText_0205b234(void*, short, short, int, unsigned char, unsigned char);
#endif

// USA: DrawCanvasEntryText_020e2310
extern "C" ARM void DrawCanvasEntryText_020e2310(char* canvasWindow, int entryIndex, int x, int y, int text, unsigned char arg5, unsigned char arg6)
{
    if (entryIndex >= 0 && entryIndex < 3) {
        #if defined(jpn)
        int textExtent = strlen((char*)text);
        int textScale = arg5;
        int entryHeight = arg5;
#else
        int textExtent = func_020420e8(text, arg6);
        int textScale = 1;
        int entryHeight = 0xc;
#endif
        SetEntryBounds_020e12a8((struct Struct_020e12a8*)(canvasWindow + 0xa + entryIndex * 8), x, y, x + textExtent * textScale, y + entryHeight);
    }
    if ((signed char)canvasWindow[8] <= entryIndex) {
        canvasWindow[8] = entryIndex + 1;
    }
    void **layout = *(void***)(canvasWindow + 4);
    DrawCanvasText_0205b234(layout[1], x, y, text, arg5, arg6);
}
