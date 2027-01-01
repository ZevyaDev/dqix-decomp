#include <globaldefs.h>
#include "Input/Input.h"
struct Struct_020966e0 { char unknown_0_[0x220]; unsigned char touchStartX_220_, touchStartY_221_, touchX_222_, touchY_223_, isTouchActive_224_, isTouchHeld_225_, isTouchValid_226_; char unknown_227_[9]; unsigned char wasTouchPaused_230_; };
extern "C" void UpdateTouchDragDirection_02096a20(Struct_020966e0*);
// USA: UpdateTouchDrag_020966e0
extern "C" ARM void UpdateTouchDrag_020966e0(Struct_020966e0* arrowSprites) {
    if (g_touchInput.paused_) { arrowSprites->wasTouchPaused_230_ = 1; return; }
    if (arrowSprites->wasTouchPaused_230_) { arrowSprites->wasTouchPaused_230_ = 0; g_touchInput.RefreshState(); }
    if (g_touchInput.isSavedPressPointValid_) return;
    int touchX, touchY;
    g_touchInput.GetTouchPoint(&touchX, &touchY);
    int isHeld = g_touchInput.isRepeatValid_ && g_touchInput.currentReading_.isHeld;
    int timeHeld = g_touchInput.timeHeld_;
    if (!isHeld) arrowSprites->isTouchValid_226_ = 1;
    if (!arrowSprites->isTouchValid_226_) return;
    if (arrowSprites->isTouchActive_224_) {
        arrowSprites->touchX_222_ = touchX; arrowSprites->touchY_223_ = touchY; UpdateTouchDragDirection_02096a20(arrowSprites);
        if (!isHeld) arrowSprites->isTouchActive_224_ = 0;
    } else if (isHeld && !g_touchInput.IsTouchPointAtEdge()) {
        arrowSprites->touchX_222_ = touchX; arrowSprites->touchStartX_220_ = arrowSprites->touchX_222_;
        arrowSprites->touchY_223_ = touchY; arrowSprites->touchStartY_221_ = arrowSprites->touchY_223_;
        arrowSprites->isTouchActive_224_ = 1;
    }
    if (arrowSprites->isTouchHeld_225_) { if (!isHeld) arrowSprites->isTouchHeld_225_ = 0; }
    else if (isHeld && timeHeld>= 5) arrowSprites->isTouchHeld_225_ = 1;
}
