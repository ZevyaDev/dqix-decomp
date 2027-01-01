#include <globaldefs.h>
#include "Resource/MessageSystem.h"
#include "Resource/MessageUpdate.h"

#if defined(jpn)
extern "C" void ClearGlyphEntry_020416c0(Struct_0204166c* glyphSlot);
enum { Enum_02043040_0 = 14 };
#else
extern "C" void ClearGlyphEntry_020416c0(Struct_0204166c* glyphSlot);
enum { Enum_02043040_0 = 0 };
#endif

// USA: ResetMessageTextState_02043040
extern "C" ARM void ResetMessageTextState_02043040(MessageWindow_02021b84* messageWindow) {
    memset(messageWindow->unknown_2cc_, 0, sizeof(messageWindow->unknown_2cc_));
    messageWindow->usedGlyphSlotCount_9b4_ = Enum_02043040_0;
    for (int i = Enum_02043040_0; i < 0x80; ++i) {
        ClearGlyphEntry_020416c0(&messageWindow->glyphSlots_9b8_[i]);
        messageWindow->glyphSlotUseCounts_17b8_[i] = 0;
    }
    messageWindow->scrollOffset_1868_ = 0;
    messageWindow->messageState_9a0_ = 0;
    messageWindow->hasTextSound_19b2_ = 0;
    messageWindow->isScrolling_19b4_ = 0;
}
