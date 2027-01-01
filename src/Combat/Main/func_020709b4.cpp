#include <globaldefs.h>

struct Struct_02108d5c;
extern "C" void ResetColorFade_02070508(struct Struct_02108d5c *colorFade);

// USA: ConstructColorFade_020709b4
extern "C" ARM struct Struct_02108d5c *ConstructColorFade_020709b4(struct Struct_02108d5c *colorFade) {
    ResetColorFade_02070508(colorFade);
    return colorFade;
}
