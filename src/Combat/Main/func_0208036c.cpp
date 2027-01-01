#include <globaldefs.h>

struct MenuLayoutTextEntry_020800fc_3 {
    char unknown_0_[0x18];
    struct MenuLayoutTextEntry_020800fc_3* pUpEntry_18_;
    struct MenuLayoutTextEntry_020800fc_3* pDownEntry_1c_;
    struct MenuLayoutTextEntry_020800fc_3* pLeftEntry_20_;
    struct MenuLayoutTextEntry_020800fc_3* pRightEntry_24_;
    char unknown_28_[0x2a - 0x28];
    unsigned char flags_2a_;
};

struct Struct_020800fc {
    unsigned int cursorFlags_0_;
};

// USA: WrapMenuLayoutCursor_0208036c
extern "C" ARM struct MenuLayoutTextEntry_020800fc_3* WrapMenuLayoutCursor_0208036c(void* menuLayout, struct MenuLayoutTextEntry_020800fc_3* textEntry, int key, struct Struct_020800fc* result, unsigned char hasPages) {
    struct MenuLayoutTextEntry_020800fc_3* cursorEntry;
    struct MenuLayoutTextEntry_020800fc_3* nextEntry;
    if (textEntry == NULL) {
        return NULL;
    }
    cursorEntry = textEntry;
    switch (key) {
    case 0x40:
        while ((nextEntry = cursorEntry->pDownEntry_1c_) != NULL) {
            if (nextEntry->flags_2a_ & 0x2) {
                break;
            }
            cursorEntry = nextEntry;
        }
        break;
    case 0x80:
        while ((nextEntry = cursorEntry->pUpEntry_18_) != NULL) {
            if (nextEntry->flags_2a_ & 0x2) {
                break;
            }
            cursorEntry = nextEntry;
        }
        break;
    case 0x20:
        if (hasPages) {
            result->cursorFlags_0_ |= 0x20;
        } else {
            while ((nextEntry = cursorEntry->pRightEntry_24_) != NULL) {
                if (nextEntry->flags_2a_ & 0x2) {
                    break;
                }
                cursorEntry = nextEntry;
            }
        }
        break;
    case 0x10:
        if (hasPages) {
            result->cursorFlags_0_ |= 0x10;
        } else {
            while ((nextEntry = cursorEntry->pLeftEntry_20_) != NULL) {
                if (nextEntry->flags_2a_ & 0x2) {
                    break;
                }
                cursorEntry = nextEntry;
            }
        }
        break;
    }
    return cursorEntry;
}
