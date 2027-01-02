#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include "std_library_functions.h"

typedef void (*Type_02001aec)(char*);
struct Struct_ov031_02248ef8 { Type_02001aec loadProcs_0_[5]; };
struct Struct_ov031_02248ee0 { unsigned char unknown_0_[8]; unsigned char messageIndices_8_[5]; unsigned char unknown_d_[0x18 - 0xd]; };
struct Struct_ov031_0222d720 { unsigned char unknown_0_[4]; unsigned short unknown_4_0_ : 10; unsigned short priority_5_2_ : 2; };
struct Struct_ov031_0222d720_2 {
    int pTextLayer_0_;
    Struct_ov031_0222d720* pCursorOAMEntry_4_;
    char addressDigits_8_[12];
    unsigned char octetIndex_14_;
    unsigned char unknown_15_;
};

extern Struct_ov031_02248ef8 gAddressEntryLoadProcs_ov031_02248ef8;
extern Struct_ov031_02248ee0 gAddressEntryPageParameters_ov031_02248ee0;
extern Struct_ov031_0222d720_2* gAddressEntryPage_ov031_02290c98;
extern unsigned char gZeroOctetText_ov031_0224ba7c[];

extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(unsigned int size, int alignAndDir);
extern "C" void GetWifiSetupPageArguments_ov031_02227520(int*, int*);
extern "C" void SetUpAddressEntryPageGraphics_ov031_0222d894(void);
extern "C" void ShowPageTitle_ov031_02223998(int);
extern "C" void ShowSubScreenMessage_ov031_0222336c(int, int, int);
extern "C" void ShowStepIndicator_ov031_02223518(int);
extern "C" int OpenScreenTextLayer_ov031_0223c560(int, int);
extern "C" int CreateSpriteOAMEntry_ov031_0223be44(int, int);
extern "C" void PlaceAddressEntryCursor_ov031_0222e048(void);
extern "C" void DrawAddressDigits_ov031_0222df84(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222d950(void);

// USA: func_ov031_0222d720
extern "C" ARM void func_ov031_0222d720(void) {
    Struct_ov031_02248ef8 var0 = gAddressEntryLoadProcs_ov031_02248ef8;
    unsigned char var1[5];
    var1[0] = gAddressEntryPageParameters_ov031_02248ee0.messageIndices_8_[0];
    var1[1] = gAddressEntryPageParameters_ov031_02248ee0.messageIndices_8_[1];
    var1[2] = gAddressEntryPageParameters_ov031_02248ee0.messageIndices_8_[2];
    var1[3] = gAddressEntryPageParameters_ov031_02248ee0.messageIndices_8_[3];
    var1[4] = gAddressEntryPageParameters_ov031_02248ee0.messageIndices_8_[4];
    gAddressEntryPage_ov031_02290c98 = (Struct_ov031_0222d720_2*)AllocateZeroedMemory_ov031_0223cf4c(0x18, 4);

    int var2;
    GetWifiSetupPageArguments_ov031_02227520(&var2, 0);
    var0.loadProcs_0_[var2](gAddressEntryPage_ov031_02290c98->addressDigits_8_);

    Struct_ov031_0222d720_2* var3 = gAddressEntryPage_ov031_02290c98;
    if (memcmp(var3->addressDigits_8_, gZeroOctetText_ov031_0224ba7c, 3) != 0) {
        var3->octetIndex_14_ = 3;
    } else {
        VectorizedMemset(var3->addressDigits_8_, 0, 0xc);
        gAddressEntryPage_ov031_02290c98->octetIndex_14_ = 0;
    }
    SetUpAddressEntryPageGraphics_ov031_0222d894();
    ShowPageTitle_ov031_02223998(var2 + 0xb);
    ShowSubScreenMessage_ov031_0222336c(var1[var2], -1, 0);
    ShowStepIndicator_ov031_02223518(2);
    gAddressEntryPage_ov031_02290c98->pTextLayer_0_ = OpenScreenTextLayer_ov031_0223c560(0, 0);
    gAddressEntryPage_ov031_02290c98->pCursorOAMEntry_4_ = (Struct_ov031_0222d720*)CreateSpriteOAMEntry_ov031_0223be44(0, 0x3f);
    gAddressEntryPage_ov031_02290c98->pCursorOAMEntry_4_->priority_5_2_ = 3;
    PlaceAddressEntryCursor_ov031_0222e048();
    DrawAddressDigits_ov031_0222df84();
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222d950);
}
