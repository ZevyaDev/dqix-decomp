#include <globaldefs.h>

struct Struct_ov031_02223fdc;
extern struct Struct_ov031_02223fdc* gKeyboard_ov031_02250bfc;

// USA: IsKeyboardOpen_ov031_02223fdc
extern "C" ARM int IsKeyboardOpen_ov031_02223fdc(void) {
    return gKeyboard_ov031_02250bfc != NULL;
}
