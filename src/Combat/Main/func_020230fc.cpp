#include <globaldefs.h>
#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"
#include "Combat/MapDisplay.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

struct Struct_020200c0_3 {
    int characterOffset_0_;
    short x_4_;
    short y_6_;
    short width_8_;
    short height_a_;
};

struct Canvas_020200c0_4 {
    int pCharacterData_0_;
    int pRects_4_;
    unsigned char rectCount_8_;
};

extern "C" void* GetZone3D_02012fe4(void);
extern "C" int func_020d2ff0(const char* arg0);
extern "C" void* __clear(void* arg0, int arg1);
extern "C" void BuildCanvasRects_02023064(struct Struct_020200c0_3* rects, unsigned int rectCount, short* rectXs, short* rectYs, short* rectWidths, short* rectHeights);
extern "C" void InitCanvas_0205b20c(struct Canvas_020200c0_4* canvas);
extern "C" void SetCanvasCharacterData_0205b220(void* canvas, int characterData);
extern "C" void SetCanvasRects_0205b228(void* canvas, int rects, unsigned char rectCount);
extern "C" int DrawCanvasText_0205b234(void* canvas, short x, int y, char* text, int arg4, int arg5);

// USA: func_020230fc
extern "C" ARM void func_020230fc(Struct_02020554* arg0, char* arg1, int arg2) {
    short var0[18];
    short var1[18];
    short var2[18];
    short var3[18];
    struct Struct_020200c0_3 var4[18];
    struct Canvas_020200c0_4 var5;
    int var6;
    int var7;
    int var8;
    int var9;

#if defined(jpn)
    Zone3D* var10 = (Zone3D*)GetZone3D_02012fe4();
#else
    GetZone3D_02012fe4();
    __clear(var1, 0x24);
#endif
    for (var6 = 0; var6 < 0x12; var6++) {
        var0[var6] = var6 * 8;
#if defined(jpn)
        var1[var6] = 0;
#endif
        var2[var6] = 8;
        var3[var6] = 0x10;
    }

    arg0->unknown_5a8_ = 0;
#if defined(jpn)
    if (var10->substruct_c_.jpbuffer[0] != 0) {
#else
    if (arg0->mapName_ba2_[0] != 0) {
#endif
        arg0->unknown_5a8_ = 1;
        BuildCanvasRects_02023064(var4, 0x12, var0, var1, var2, var3);

#if defined(jpn)
        int var11 = (func_020d2ff0(var10->substruct_c_.jpbuffer) / 2 * 10) / 8 + 1;
        var7 = var11 * 8 - func_020d2ff0(var10->substruct_c_.jpbuffer) / 2 * 10;
        var7 /= 2;
#else
        var8 = arg0->mapNameWidth_be4_;
        var9 = (var8 + 7) & ~7;
        if (var8 > 0x90) {
            var7 = -arg0->mapNameScrollOffset_be8_;
        } else {
            var7 = (var9 - var8) >> 1;
        }
#endif

        InitCanvas_0205b20c(&var5);
        SetCanvasCharacterData_0205b220(&var5, (int)(arg1 + arg2));
        SetCanvasRects_0205b228(&var5, (int)var4, 0x12);

#if defined(jpn)
        DrawCanvasText_0205b234(&var5, (short)var7, 3, var10->substruct_c_.jpbuffer, 10, 15);
#else
        DrawCanvasText_0205b234(&var5, (short)var7, 3, arg0->mapName_ba2_, 0xf, 0);
#endif
    }
}
