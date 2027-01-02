#include <globaldefs.h>

extern "C" int FastIntDivide(int numerator, unsigned int denominator);
extern "C" void FillTextLayer_ov031_0223ca40(void* textLayer, int color);
extern "C" void MarkTextLayerForUpload_ov031_0223caec(void* textLayer);
extern "C" void func_ov031_0222c45c(int, int);
extern "C" void func_ov031_0222c5d4(int, int);
extern "C" void PlaceAccessPointListIcons_ov031_0222c660(void);

struct Struct_ov031_0222c3b4 {
    unsigned char unknown_0_[0xc];
    void* pTextLayer_c_;
    unsigned char unknown_10_[0x51 - 0x10];
    unsigned char accessPointCount_51_;
};
struct Struct_ov031_02290c8c_10 {
    unsigned char unknown_0_[2];
    unsigned short scrollY_2_;
    Struct_ov031_0222c3b4* pWork_4_;
};
extern Struct_ov031_02290c8c_10 gAccessPointListPage_ov031_02290c8c;

// USA: DrawAccessPointList_ov031_0222c3b4
extern "C" ARM void DrawAccessPointList_ov031_0222c3b4(void) {
    int firstAccessPointIndex = FastIntDivide(gAccessPointListPage_ov031_02290c8c.scrollY_2_, 0x1c);
    int rowCount = gAccessPointListPage_ov031_02290c8c.pWork_4_->accessPointCount_51_;
    FillTextLayer_ov031_0223ca40(gAccessPointListPage_ov031_02290c8c.pWork_4_->pTextLayer_c_, 0);
    if (rowCount > 5) rowCount = 5;

    int textAccessPointIndex = firstAccessPointIndex;
    int textRowIndex = 0;
    if (rowCount > 0) {
        do {
            func_ov031_0222c45c(textAccessPointIndex, textRowIndex);
            textRowIndex++;
            textAccessPointIndex++;
        } while (textRowIndex < rowCount);
    }
    int iconAccessPointIndex = firstAccessPointIndex;
    int iconRowIndex = 0;
    if (rowCount > 0) {
        do {
            func_ov031_0222c5d4(iconAccessPointIndex, iconRowIndex);
            iconRowIndex++;
            iconAccessPointIndex++;
        } while (iconRowIndex < rowCount);
    }

    MarkTextLayerForUpload_ov031_0223caec(gAccessPointListPage_ov031_02290c8c.pWork_4_->pTextLayer_c_);
    PlaceAccessPointListIcons_ov031_0222c660();
}
