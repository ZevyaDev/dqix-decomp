#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"
#if defined(jpn)
enum { Enum_ov003_02173b4c_236 = 0xe8 };
enum { Enum_ov003_02173b4c_238 = 0xea };
enum { Enum_ov003_02173b4c_304 = 0x13c };
enum { Enum_ov003_02173b4c_278528 = 0x4f000 };
#else
enum { Enum_ov003_02173b4c_236 = 0xec };
enum { Enum_ov003_02173b4c_238 = 0xee };
enum { Enum_ov003_02173b4c_304 = 0x130 };
enum { Enum_ov003_02173b4c_278528 = 0x44000 };
#endif

struct Struct_ov003_02173b4c;
extern "C" void* GetSpriteSetMetatile_ov003_02173bb0(Struct_ov003_02173b4c*, unsigned int);

// USA: DrawCanvassingFinishButton_ov003_02173b4c
extern "C" ARM void DrawCanvassingFinishButton_ov003_02173b4c(void* canvassingScreen) {
    unsigned char* canvassingScreenBytes = (unsigned char*)canvassingScreen;
    unsigned int metatileIndex;
    void* metatile;
    if (canvassingScreenBytes[Enum_ov003_02173b4c_236] == 0) {
        return;
    }
    if (canvassingScreenBytes[Enum_ov003_02173b4c_236] == 1) {
        if (canvassingScreenBytes[Enum_ov003_02173b4c_238] < 2) {
            return;
        }
    }
#if defined(jpn)
    if (canvassingScreenBytes[0] != 0) {
        metatile = GetSpriteSetMetatile_ov003_02173bb0((Struct_ov003_02173b4c*)((char*)canvassingScreen + Enum_ov003_02173b4c_304), 1);
    } else {
        metatile = GetSpriteSetMetatile_ov003_02173bb0((Struct_ov003_02173b4c*)((char*)canvassingScreen + Enum_ov003_02173b4c_304), 0);
    }
#else
    metatileIndex = 6;
    if (canvassingScreenBytes[0] != 0) {
        metatileIndex = 7;
    }
    metatile = GetSpriteSetMetatile_ov003_02173bb0((Struct_ov003_02173b4c*)((char*)canvassingScreen + Enum_ov003_02173b4c_304), metatileIndex);
#endif
    if (metatile == 0) {
        return;
    }
    *(int*)((char*)metatile + 0x14) = Enum_ov003_02173b4c_278528;
    *(int*)((char*)metatile + 0x18) = 0x5f000;
    ((OBJSpriteSet*)((char*)canvassingScreen + Enum_ov003_02173b4c_304))->DrawMetatile((OBJSpriteSet::Metatile*)(metatile));
}
