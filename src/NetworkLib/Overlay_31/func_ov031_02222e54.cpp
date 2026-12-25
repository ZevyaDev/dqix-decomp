#include <globaldefs.h>

struct ButtonBar_ov031_02222e54 { unsigned char unknown_0_[0x19]; unsigned char isClosing_19_; };
extern ButtonBar_ov031_02222e54* gButtonBar_ov031_02250ba8;

// USA: IsButtonBarNotClosing_ov031_02222e54
extern "C" ARM int IsButtonBarNotClosing_ov031_02222e54(void) {
    ButtonBar_ov031_02222e54 *buttonBar = gButtonBar_ov031_02250ba8;
    if (buttonBar == NULL) {
        return 1;
    }
    return buttonBar->isClosing_19_ == 0;
}
