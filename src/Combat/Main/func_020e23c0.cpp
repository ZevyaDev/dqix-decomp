#include <globaldefs.h>

extern "C" int FillCanvasRect_0205b734(void* canvas, int left, int top, short right, short bottom, int pixelValue);

struct Struct_020e23c0_2 {
    char unknown_0_[4];
    void* pCanvas_4_;
};
struct Struct_020e23c0 {
    char unknown_0_[4];
    struct Struct_020e23c0_2* pLayout_4_;
};

// USA: FillCanvasWindowRect_020e23c0
extern "C" ARM int FillCanvasWindowRect_020e23c0(struct Struct_020e23c0* canvasWindow, int pixelValue, int left, int top, short right, short bottom) {
    return FillCanvasRect_0205b734(canvasWindow->pLayout_4_->pCanvas_4_, left, top, right, bottom, pixelValue);
}
