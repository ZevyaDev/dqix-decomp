#pragma once

struct Struct_ov031_022276b4 {
    int *pTextOffsets_0_;
    int pTextBase_4_;
};

extern "C" int GetMessageText_ov031_022276b4(Struct_ov031_022276b4 *messages, unsigned int messageIndex);
extern "C" int GetMessageTextWithDigit_ov031_022276cc(void *messages, int messageIndex, int digitPosition, int digit);
