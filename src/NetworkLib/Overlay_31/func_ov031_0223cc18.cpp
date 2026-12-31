#include <globaldefs.h>

struct Struct_ov031_022492e2 {
    unsigned short left_0_;
    unsigned short top_2_;
    unsigned short right_4_;
    unsigned short bottom_6_;
};

// USA: SetWindowRect_ov031_0223cc18
extern "C" ARM void SetWindowRect_ov031_0223cc18(int isSubScreen, int windowIndex, const Struct_ov031_022492e2* windowRect) {
    if (isSubScreen == 1) {
        if (windowIndex == 0) {
            int subFirstLeft = windowRect->left_0_;
            int subFirstTop = windowRect->top_2_;
            int subFirstRight = windowRect->right_4_;
            int subFirstBottom = windowRect->bottom_6_;
            *(volatile unsigned short*)0x04001040 = ((subFirstLeft << 8) & 0xff00) | (subFirstRight & 0xff);
            *(volatile unsigned short*)0x04001044 = ((subFirstTop << 8) & 0xff00) | (subFirstBottom & 0xff);
        } else {
            int subSecondLeft = windowRect->left_0_;
            int subSecondTop = windowRect->top_2_;
            int subSecondRight = windowRect->right_4_;
            int subSecondBottom = windowRect->bottom_6_;
            *(volatile unsigned short*)0x04001042 = ((subSecondLeft << 8) & 0xff00) | (subSecondRight & 0xff);
            *(volatile unsigned short*)0x04001046 = ((subSecondTop << 8) & 0xff00) | (subSecondBottom & 0xff);
        }
    } else {
        if (windowIndex == 0) {
            int mainFirstLeft = windowRect->left_0_;
            int mainFirstTop = windowRect->top_2_;
            int mainFirstRight = windowRect->right_4_;
            int mainFirstBottom = windowRect->bottom_6_;
            *(volatile unsigned short*)0x04000040 = ((mainFirstLeft << 8) & 0xff00) | (mainFirstRight & 0xff);
            *(volatile unsigned short*)0x04000044 = ((mainFirstTop << 8) & 0xff00) | (mainFirstBottom & 0xff);
        } else {
            int mainSecondLeft = windowRect->left_0_;
            int mainSecondTop = windowRect->top_2_;
            int mainSecondRight = windowRect->right_4_;
            int mainSecondBottom = windowRect->bottom_6_;
            *(volatile unsigned short*)0x04000042 = ((mainSecondLeft << 8) & 0xff00) | (mainSecondRight & 0xff);
            *(volatile unsigned short*)0x04000046 = ((mainSecondTop << 8) & 0xff00) | (mainSecondBottom & 0xff);
        }
    }
}
