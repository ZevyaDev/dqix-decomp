#include <globaldefs.h>

#include "Resource/UiArrayEntry.h"

// USA: GetMessageTextWithDigit_ov031_022276cc
extern "C" ARM int GetMessageTextWithDigit_ov031_022276cc(void *messages, int messageIndex, int digitPosition, int digit) {
    Struct_ov031_022276b4 *textTable = static_cast<Struct_ov031_022276b4 *>(messages);
    int text                  = textTable->pTextBase_4_ + textTable->pTextOffsets_0_[static_cast<unsigned short>(messageIndex)];

    if (digitPosition >= 0) {
        reinterpret_cast<unsigned short *>(text)[digitPosition] = static_cast<unsigned short>(static_cast<unsigned int>(digit) + 0x30);
    }
    return text;
}
