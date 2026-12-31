#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

struct Struct_ov003_02173b4c;
extern "C" void* GetSpriteSetMetatile_ov003_02173bb0(Struct_ov003_02173b4c*, unsigned int);
extern signed char data_ov003_0217fa14[];

// USA: DrawCanvassedCount_ov003_02173bd8
extern "C" ARM void DrawCanvassedCount_ov003_02173bd8(void* canvassingScreen) {
    unsigned char* canvassingScreenBytes = (unsigned char*)canvassingScreen;
    unsigned int metatileIndex;
    void* metatile;
#if defined(jpn)
    enum { Enum_ov003_02173bd8_236 = 0xe8, Enum_ov003_02173bd8_238 = 0xea, Enum_ov003_02173bd8_208 = 0xd0, Enum_ov003_02173bd8_304 = 0x13c, Enum_ov003_02173bd8_753664 = 0xa2000 };
#else
    enum { Enum_ov003_02173bd8_236 = 0xec, Enum_ov003_02173bd8_238 = 0xee, Enum_ov003_02173bd8_212 = 0xd4, Enum_ov003_02173bd8_304 = 0x130, Enum_ov003_02173bd8_753664 = 0xb8000 };
#endif
    if (canvassingScreenBytes[Enum_ov003_02173bd8_236] == 0) {
        return;
    }
    if (canvassingScreenBytes[Enum_ov003_02173bd8_236] == 1) {
        if (canvassingScreenBytes[Enum_ov003_02173bd8_238] < 2) {
            return;
        }
    }
#if defined(jpn)
    switch (canvassingScreenBytes[Enum_ov003_02173bd8_208]) {
        case 0: metatile = GetSpriteSetMetatile_ov003_02173bb0((Struct_ov003_02173b4c*)((char*)canvassingScreen + Enum_ov003_02173bd8_304), 5); break;
        case 1: metatile = GetSpriteSetMetatile_ov003_02173bb0((Struct_ov003_02173b4c*)((char*)canvassingScreen + Enum_ov003_02173bd8_304), 4); break;
        case 2: metatile = GetSpriteSetMetatile_ov003_02173bb0((Struct_ov003_02173b4c*)((char*)canvassingScreen + Enum_ov003_02173bd8_304), 3); break;
        case 3: metatile = GetSpriteSetMetatile_ov003_02173bb0((Struct_ov003_02173b4c*)((char*)canvassingScreen + Enum_ov003_02173bd8_304), 2); break;
        default: metatile = NULL;
    }
    if (metatile == NULL) return;
#else
    if (canvassingScreenBytes[Enum_ov003_02173bd8_212] > 3) {
        return;
    }
    metatileIndex = data_ov003_0217fa14[canvassingScreenBytes[Enum_ov003_02173bd8_212]];
    metatile = GetSpriteSetMetatile_ov003_02173bb0((Struct_ov003_02173b4c*)((char*)canvassingScreen + Enum_ov003_02173bd8_304), metatileIndex);
#endif
    *(int*)((char*)metatile + 0x14) = Enum_ov003_02173bd8_753664;
    *(int*)((char*)metatile + 0x18) = 0x2f000;
    ((OBJSpriteSet*)((char*)canvassingScreen + Enum_ov003_02173bd8_304))->DrawMetatile((OBJSpriteSet::Metatile*)(metatile));
}
