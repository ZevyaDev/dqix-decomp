#include <globaldefs.h>

#if defined(jpn)
enum { Enum_020466c8_56 = 0x4 };
#else
enum { Enum_020466c8_56 = 0x38 };
#endif

struct Struct_020466c8 {
    char unknown_0_[Enum_020466c8_56];
    int pCanvasWindow_38_;
};

// USA: SetMessageCanvasWindow_020466c8
extern "C" ARM void SetMessageCanvasWindow_020466c8(struct Struct_020466c8* messageWindow, int canvasWindow) {
    messageWindow->pCanvasWindow_38_ = canvasWindow;
}
