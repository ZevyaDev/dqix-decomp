#include <globaldefs.h>

struct Struct_ov031_02223fc8 { unsigned char unknown_0_[0x124]; unsigned char isCharacterEntryEnabled_124_; };
extern Struct_ov031_02223fc8* gKeyboard_ov031_02250bfc;

// USA: SetKeyboardCharacterKeysEnabled_ov031_02223fc8
extern "C" ARM void SetKeyboardCharacterKeysEnabled_ov031_02223fc8(int isEnabled) {
    gKeyboard_ov031_02250bfc->isCharacterEntryEnabled_124_ = (unsigned char)isEnabled;
}
