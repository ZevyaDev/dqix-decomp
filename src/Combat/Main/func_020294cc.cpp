#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_020294cc {
    unsigned int unknown_0_;
    char text_4_[0x2f];
};

// USA: SetTextMenuEntryText_020294cc
extern "C" ARM void SetTextMenuEntryText_020294cc(struct Struct_020294cc* entry, unsigned char* text) {
    int copiedLength;
    int leadByteCount;
    unsigned char* textCursor;
    unsigned char currentByte;
    int nextLength;

    if (text == 0) return;

    copiedLength = 0;
    textCursor = text;
    while ((currentByte = *textCursor) != 0) {
        leadByteCount = 0;
        if ((currentByte >= 0x81 && currentByte <= 0x9f) || (currentByte >= 0xe0 && currentByte <= 0xea)) {
            currentByte = *++textCursor;
            leadByteCount++;
            if (currentByte == 0) break;
        }
        nextLength = copiedLength + (leadByteCount + 1);
        textCursor++;
        if ((unsigned int)nextLength > 0x2e) break;
        copiedLength = nextLength;
    }
    memcpy(entry->text_4_, text, copiedLength);
    entry->text_4_[copiedLength] = 0;
}
