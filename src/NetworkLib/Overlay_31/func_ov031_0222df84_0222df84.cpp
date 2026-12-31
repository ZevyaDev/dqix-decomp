#include <globaldefs.h>

struct Struct_ov031_0222336c;
struct Struct_ov031_0222df84 { Struct_ov031_0222336c* pTextLayer_0_; int unknown_4_; unsigned char addressDigits_8_[12]; };
struct Struct_ov031_02248ee0_2 { unsigned char unknown_0_[0xe]; unsigned short digitBoxX_e_, digitBoxY_10_; };
extern Struct_ov031_0222df84* gAddressEntryPage_ov031_02290c98;
extern Struct_ov031_02248ee0_2 gAddressEntryPageParameters_ov031_02248ee0;
extern const unsigned char gAddressEntryDigitXPositions_ov031_02248f20[12];
extern "C" void FillTextLayer_ov031_0223ca40(void*, int);
extern "C" void DrawTextInBox_ov031_0223c980(Struct_ov031_0222336c*, int, int, int, int, int, int, const unsigned short*);
extern "C" void MarkTextLayerForUpload_ov031_0223caec(void*);

// USA: DrawAddressDigits_ov031_0222df84
extern "C" ARM void DrawAddressDigits_ov031_0222df84() {
    unsigned short digitBox[4] __attribute__((aligned(4)));
    digitBox[0] = gAddressEntryPageParameters_ov031_02248ee0.digitBoxX_e_;
    digitBox[1] = gAddressEntryPageParameters_ov031_02248ee0.digitBoxY_10_;
    digitBox[2] = 11;
    digitBox[3] = 16;
    FillTextLayer_ov031_0223ca40(gAddressEntryPage_ov031_02290c98->pTextLayer_0_, 0);
    unsigned short digitText[2];
    digitText[1] = 0;
    const unsigned char* nextDigitX = gAddressEntryDigitXPositions_ov031_02248f20;
    int digitIndex = 0;
    do {
        Struct_ov031_0222df84* addressEntryPage = gAddressEntryPage_ov031_02290c98;
        digitText[0] = addressEntryPage->addressDigits_8_[digitIndex];
        unsigned short digitX = *nextDigitX++;
        digitBox[0] = digitX;
        DrawTextInBox_ov031_0223c980(addressEntryPage->pTextLayer_0_, digitX, digitBox[1], digitBox[2], digitBox[3], 2, 0x480, digitText);
    } while (++digitIndex < 12);
    MarkTextLayerForUpload_ov031_0223caec(gAddressEntryPage_ov031_02290c98->pTextLayer_0_);
}
