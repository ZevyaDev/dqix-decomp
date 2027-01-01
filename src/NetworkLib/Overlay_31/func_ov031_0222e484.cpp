#include <globaldefs.h>
#include <Resource/UiArrayEntry.h>

extern "C" void GetWifiSetupPageArguments_ov031_02227520(int*, int*);
extern "C" unsigned char GetWifiSetupLanguage_ov031_02227548(void);
extern "C" void* OpenScreenTextLayer_ov031_0223c560(int, int);
extern "C" int FormatToSizedBuffer_020c7170(char*, unsigned long, const char*, ...);
extern "C" void WidenTextTo16Bit_ov031_0223dd60(void*, const void*, int);
extern "C" void DrawFixedPitchText_ov031_0223c8d4(void*, int, int, int, int, void*, int);
extern "C" int GetLanguageTextDrawFlags_ov031_022236d0(void);
extern "C" void DrawTextInBox_ov031_0223c980(void*, int, int, int, int, int, int, int);
extern "C" void MarkTextLayerForUpload_ov031_0223caec(void*);
extern int gConnectionErrorCode_ov031_02290c9c;
extern unsigned char gConnectionErrorFontIndices_ov031_02248f2c[];
extern Struct_ov031_022276b4* gWifiSetupMessages_ov031_02290c4c;
extern const char gDecimalFormat_ov031_0224bb08[];
extern unsigned short gConnectionErrorCodeYPositions_ov031_02248f3e[];
extern const unsigned short gConnectionErrorCodeXPositions_ov031_02248f3c[];

// USA: DrawConnectionError_ov031_0222e484
extern "C" ARM void DrawConnectionError_ov031_0222e484(void) {
    int setupRoute;
    char codeText[8];
    unsigned short wideCodeText[8];
    GetWifiSetupPageArguments_ov031_02227520(0, &setupRoute);
    int errorCode = gConnectionErrorCode_ov031_02290c9c;
    int messageIndex;
    if (errorCode >= -20099) messageIndex = 0;
    else if (errorCode >= -20100) messageIndex = 2;
    else if (errorCode >= -20101) messageIndex = 19;
    else if (errorCode >= -20107) messageIndex = 2;
    else if (errorCode >= -20108) messageIndex = 18;
    else if (errorCode >= -20109) messageIndex = 2;
    else if (errorCode >= -20110) messageIndex = 3;
    else if (errorCode >= -20999) messageIndex = 2;
    else if (errorCode >= -22999) messageIndex = 0;
    else if (errorCode >= -23999) messageIndex = 19;
    else if (errorCode >= -49999) messageIndex = 0;
    else if (errorCode >= -50002) messageIndex = 7;
    else if (errorCode >= -50003) messageIndex = 5;
    else if (errorCode >= -50098) messageIndex = 0;
    else if (errorCode >= -50099) messageIndex = setupRoute == 2 ? 5 : 7;
    else if (errorCode >= -51098) messageIndex = 0;
    else if (errorCode >= -51099) messageIndex = setupRoute == 2 ? 5 : 8;
    else if (errorCode >= -51102) messageIndex = 9;
    else if (errorCode >= -51103) messageIndex = 5;
    else if (errorCode >= -51199) messageIndex = 0;
    else if (errorCode >= -51299) messageIndex = 20;
    else if (errorCode >= -51302) messageIndex = 21;
    else if (errorCode >= -51303) messageIndex = 4;
    else if (errorCode >= -51999) messageIndex = 0;
    else if (errorCode >= -52002) messageIndex = 10;
    else if (errorCode >= -52003) messageIndex = 22;
    else if (errorCode >= -52099) messageIndex = 0;
    else if (errorCode >= -52103) messageIndex = 11;
    else if (errorCode >= -52199) messageIndex = 0;
    else if (errorCode >= -52203) messageIndex = 11;
    else if (errorCode >= -52299) messageIndex = 0;
    else if (errorCode >= -52399) messageIndex = 2;
    else if (errorCode >= -52999) messageIndex = 0;
    else if (errorCode >= -53299) messageIndex = 2;
    else messageIndex = 0;
    void* textLayer = OpenScreenTextLayer_ov031_0223c560(0, gConnectionErrorFontIndices_ov031_02248f2c[GetWifiSetupLanguage_ov031_02227548()]);
    int messageText = GetMessageText_ov031_022276b4(gWifiSetupMessages_ov031_02290c4c, messageIndex);
    FormatToSizedBuffer_020c7170(codeText, 8, gDecimalFormat_ov031_0224bb08, -gConnectionErrorCode_ov031_02290c9c);
    WidenTextTo16Bit_ov031_0223dd60(wideCodeText, codeText, 8);
    unsigned short codeY = gConnectionErrorCodeYPositions_ov031_02248f3e[GetWifiSetupLanguage_ov031_02227548() * 2];
    unsigned short codeX = gConnectionErrorCodeXPositions_ov031_02248f3c[GetWifiSetupLanguage_ov031_02227548() * 2];
    DrawFixedPitchText_ov031_0223c8d4(textLayer, codeX, codeY, 2, 10, wideCodeText, 0);
    if (messageIndex != 0) DrawTextInBox_ov031_0223c980(textLayer, 13, 60, 230, 94, 2, GetLanguageTextDrawFlags_ov031_022236d0(), messageText);
    MarkTextLayerForUpload_ov031_0223caec(textLayer);
}
