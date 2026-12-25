#include <globaldefs.h>

#include "Resource/UiArrayEntry.h"

// USA: GetMessageText_ov031_022276b4
extern "C" ARM int GetMessageText_ov031_022276b4(struct Struct_ov031_022276b4* messages, unsigned int messageIndex) {
    unsigned short offsetIndex = (unsigned short)messageIndex;
    return messages->pTextBase_4_ + messages->pTextOffsets_0_[offsetIndex];
}
