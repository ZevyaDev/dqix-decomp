#include <globaldefs.h>

struct MenuObject_ov023_021f6ed8;
extern "C" ARM void InitMenuObjectBase_ov023_021f6ed8(struct MenuObject_ov023_021f6ed8* object);

struct Struct_ov023_021f89f4 { unsigned char fontSize_0_0_ : 4; unsigned char colorIndex_0_4_ : 4; };
#if defined(jpn)
struct Struct_ov023_021f89f4_2 { unsigned char isHighlighted_0_0_ : 1; unsigned char alignment_0_1_ : 7; };
#else
struct Struct_ov023_021f89f4_2 { unsigned char isHighlighted_0_0_ : 1; unsigned char alignment_0_1_ : 6; unsigned char isCapitalized_0_7_ : 1; };
#endif


// USA: InitMenuTextLabel_ov023_021f89f4
extern "C" ARM int InitMenuTextLabel_ov023_021f89f4(char* label, int menu, int id, int heapId, int windowId, int stringListId, int stringId, int x, int y, int fontSize, int colorIndex) {
    InitMenuObjectBase_ov023_021f6ed8((struct MenuObject_ov023_021f6ed8*)label);
    *(short*)(label + 0x4) = 8;
    *(short*)(label + 0x6) = id;
    *(short*)(label + 0x8) = heapId;
    *(short*)(label + 0xa) = 0;
    *(int*)(label + 0x10) = 0;
    *(int*)(label + 0x1c) = 2;

    struct Struct_ov023_021f89f4_2* textFlags = (struct Struct_ov023_021f89f4_2*)(label + 0x45);
    textFlags->alignment_0_1_ = 0;
    *(short*)(label + 0x42) = 0;
#if defined(jpn)

#else
    textFlags->isCapitalized_0_7_ = 0;
#endif

    *(int*)(label + 0x20) = 0;
    *(int*)(label + 0x24) = -0x10000;
    *(int*)(label + 0x28) = -0x3000;
    *(int*)(label + 0x2c) = 0;
    *(short*)(label + 0x30) = 0;
    *(short*)(label + 0x32) = 0;
    *(short*)(label + 0x34) = windowId;
    *(short*)(label + 0x36) = stringListId;
    *(short*)(label + 0x38) = stringId;
    *(short*)(label + 0x3a) = x;
    *(short*)(label + 0x3c) = y;

    struct Struct_ov023_021f89f4* fontAndColor = (struct Struct_ov023_021f89f4*)(label + 0x44);
    fontAndColor->fontSize_0_0_ = (unsigned char)fontSize;
    fontAndColor->colorIndex_0_4_ = (unsigned char)colorIndex;

    textFlags->isHighlighted_0_0_ = 0;
    *(short*)(label + 0x46) = 0;
    *(short*)(label + 0x48) = 0;
    *(short*)(label + 0x4a) = 0;
    *(short*)(label + 0x4c) = 0;
    return 1;
}
