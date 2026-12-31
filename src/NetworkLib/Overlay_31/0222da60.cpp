#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov031_0222da60 {
    unsigned char unknown_0_[4];
    unsigned int* pCursorOAMEntry_4_;
    unsigned char addressDigits_8_[12];
    unsigned char octetIndex_14_;
    unsigned char choice_15_;
};
extern Struct_ov031_0222da60* gAddressEntryPage_ov031_02290c98;
extern "C" unsigned char GetNumericKeypadKeyCode_ov031_02225c24(void);
extern "C" void SetNumericKeypadEraseKeyEnabled_ov031_02225c38(int);
extern "C" void SetNumericKeypadDigitKeysEnabled_ov031_02225c4c(unsigned char);
extern "C" void SetNumericKeypadNextKeyEnabled_ov031_02225c60(unsigned char);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222de08(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" int IsAddressOctetComplete_ov031_0222dd70(int);
extern "C" void DrawAddressDigits_ov031_0222df84(void);
extern "C" void PlaceAddressEntryCursor_ov031_0222e048(void);
extern "C" void func_ov031_0222e1ac(void);
extern "C" int func_ov031_0222e224(void);

// USA: UpdateAddressEntry_ov031_0222da60
extern "C" ARM void UpdateAddressEntry_ov031_0222da60(void) {
    int pressedKey = GetNumericKeypadKeyCode_ov031_02225c24();
    switch (pressedKey) {
    case 0:
        return;
    case 16:
        if (gAddressEntryPage_ov031_02290c98->octetIndex_14_ == 0 && gAddressEntryPage_ov031_02290c98->addressDigits_8_[2] == 0) break;
        PlayWifiSetupSoundEffect_ov031_02236878(3);
        if (gAddressEntryPage_ov031_02290c98->addressDigits_8_[gAddressEntryPage_ov031_02290c98->octetIndex_14_ * 3 + 2] == 0)
            --gAddressEntryPage_ov031_02290c98->octetIndex_14_;
        VectorizedMemset(gAddressEntryPage_ov031_02290c98->addressDigits_8_ + gAddressEntryPage_ov031_02290c98->octetIndex_14_ * 3, 0, 3);
        if (gAddressEntryPage_ov031_02290c98->octetIndex_14_ == 0 && gAddressEntryPage_ov031_02290c98->addressDigits_8_[2] == 0)
            SetNumericKeypadEraseKeyEnabled_ov031_02225c38(0);
        SetNumericKeypadDigitKeysEnabled_ov031_02225c4c(1);
        SetNumericKeypadNextKeyEnabled_ov031_02225c60(0);
        break;
    case 17:
        if (gAddressEntryPage_ov031_02290c98->octetIndex_14_ >= 3) break;
        if (gAddressEntryPage_ov031_02290c98->addressDigits_8_[gAddressEntryPage_ov031_02290c98->octetIndex_14_ * 3 + 2] == 0) break;
        PlayWifiSetupSoundEffect_ov031_02236878(1);
        ++gAddressEntryPage_ov031_02290c98->octetIndex_14_;
        SetNumericKeypadNextKeyEnabled_ov031_02225c60(0);
        break;
    case 18:
        gAddressEntryPage_ov031_02290c98->choice_15_ = 0;
        PlayWifiSetupSoundEffect_ov031_02236878(7);
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222de08);
        return;
    case 19:
        if (func_ov031_0222e224()) {
            PlayWifiSetupSoundEffect_ov031_02236878(6);
            gAddressEntryPage_ov031_02290c98->choice_15_ = 1;
        } else {
            gAddressEntryPage_ov031_02290c98->choice_15_ = 2;
            PlayWifiSetupSoundEffect_ov031_02236878(9);
        }
        gAddressEntryPage_ov031_02290c98->octetIndex_14_ = 3;
        *gAddressEntryPage_ov031_02290c98->pCursorOAMEntry_4_ = (*gAddressEntryPage_ov031_02290c98->pCursorOAMEntry_4_ & 0xc1fffcff) | 0x200;
        PlaceAddressEntryCursor_ov031_0222e048();
        func_ov031_0222e1ac();
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222de08);
        return;
    default:
        if (gAddressEntryPage_ov031_02290c98->octetIndex_14_ == 3 && IsAddressOctetComplete_ov031_0222dd70(26)) break;
        PlayWifiSetupSoundEffect_ov031_02236878(1);
        unsigned char* digits = gAddressEntryPage_ov031_02290c98->addressDigits_8_;
        int octetOffset = gAddressEntryPage_ov031_02290c98->octetIndex_14_ * 3;
        if (digits[octetOffset + 2] == 0) {
            digits[octetOffset + 2] = pressedKey;
        } else if (digits[octetOffset + 1] == 0) {
            digits[octetOffset + 1] = digits[octetOffset + 2];
            digits[octetOffset + 2] = pressedKey;
            if (IsAddressOctetComplete_ov031_0222dd70(26)) {
                if (gAddressEntryPage_ov031_02290c98->octetIndex_14_ < 3) ++gAddressEntryPage_ov031_02290c98->octetIndex_14_;
            }
        } else {
            digits[octetOffset] = digits[octetOffset + 1];
            digits[octetOffset + 1] = digits[octetOffset + 2];
            digits[octetOffset + 2] = pressedKey;
            if (gAddressEntryPage_ov031_02290c98->octetIndex_14_ < 3) ++gAddressEntryPage_ov031_02290c98->octetIndex_14_;
        }
        SetNumericKeypadEraseKeyEnabled_ov031_02225c38(1);
        if (gAddressEntryPage_ov031_02290c98->octetIndex_14_ < 3) SetNumericKeypadNextKeyEnabled_ov031_02225c60(1);
        else SetNumericKeypadNextKeyEnabled_ov031_02225c60(0);
        if (gAddressEntryPage_ov031_02290c98->octetIndex_14_ == 3 && IsAddressOctetComplete_ov031_0222dd70(26))
            SetNumericKeypadDigitKeysEnabled_ov031_02225c4c(0);
        break;
    }
    DrawAddressDigits_ov031_0222df84();
    PlaceAddressEntryCursor_ov031_0222e048();
}
