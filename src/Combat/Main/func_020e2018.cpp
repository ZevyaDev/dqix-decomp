#include <globaldefs.h>
struct Struct_020e1568 { int oamShapeSize_0_, characterOffset_4_; unsigned char x_8_, y_9_, width_a_, height_b_; };
struct Struct_020200c0_3 { int characterOffset_0_; short x_4_, y_6_, width_8_, height_a_; };
struct Canvas_020200c0_4 { int pCharacterData_0_, pRects_4_; unsigned char rectCount_8_; };
struct Struct_020e2018 { int oamShapeSize_0_; char unknown_4_[6]; unsigned char width_a_, height_b_; };
struct Struct_020e2018_2 {
    char unknown_0_[8];
    Struct_020e2018* pRectDefinitions_8_;
    char unknown_c_[0x24-0xc];
    Struct_020e1568 insetRectDefinition_24_;
    int characterDataOffset_30_, characterDataSize_34_;
    char unknown_38_[2];
    unsigned char width_3a_, height_3b_;
};
struct Struct_020e2018_3 { int pStaging_0_; Struct_020e2018_2* pLayout_4_; };
extern "C" void ClearCanvasRectDefinition_020e1568(Struct_020e1568*);
extern "C" void ClearCanvasRect_02020520(Struct_020200c0_3*);
extern "C" void InitCanvas_0205b20c(Canvas_020200c0_4*);
extern "C" void SetCanvasCharacterData_0205b220(void*, int);
extern "C" void SetCanvasRects_0205b228(void*, int, unsigned char);
extern "C" void FillCanvasRect_0205b734(Canvas_020200c0_4*, int, int, int, int, int);
// USA: SetAndFillCanvasInsetRect_020e2018
extern "C" ARM void SetAndFillCanvasInsetRect_020e2018(Struct_020e2018_3* canvasWindow) {
    Struct_020e2018_2* layout = canvasWindow->pLayout_4_;
    Struct_020e2018* firstRectDefinition = layout->pRectDefinitions_8_;
    ClearCanvasRectDefinition_020e1568(&layout->insetRectDefinition_24_);
    layout->insetRectDefinition_24_.oamShapeSize_0_ = firstRectDefinition->oamShapeSize_0_;
    layout->insetRectDefinition_24_.characterOffset_4_ = 0;
    layout->insetRectDefinition_24_.x_8_ = 0;
    layout->insetRectDefinition_24_.y_9_ = 0;
    layout->insetRectDefinition_24_.width_a_ = firstRectDefinition->width_a_ - 4;
    layout->insetRectDefinition_24_.height_b_ = firstRectDefinition->height_b_ - 4;
    int insetWidth = canvasWindow->pLayout_4_->width_3a_ - 4;
    if (insetWidth <= layout->insetRectDefinition_24_.width_a_) layout->insetRectDefinition_24_.width_a_ = insetWidth;
    int insetHeight = canvasWindow->pLayout_4_->height_3b_ - 4;
    if (insetHeight <= layout->insetRectDefinition_24_.height_b_) layout->insetRectDefinition_24_.height_b_ = insetHeight;
    Struct_020200c0_3 rect;
    ClearCanvasRect_02020520(&rect);
    rect.width_8_ = firstRectDefinition->width_a_;
    rect.height_a_ = firstRectDefinition->height_b_;
    Canvas_020200c0_4 canvas;
    InitCanvas_0205b20c(&canvas);
    SetCanvasCharacterData_0205b220(&canvas, canvasWindow->pStaging_0_ + (canvasWindow->pLayout_4_->characterDataOffset_30_ + canvasWindow->pLayout_4_->characterDataSize_34_));
    SetCanvasRects_0205b228(&canvas, (int)&rect, 1);
    FillCanvasRect_0205b734(&canvas, 0, 0, layout->insetRectDefinition_24_.width_a_, layout->insetRectDefinition_24_.height_b_, 1);
}
