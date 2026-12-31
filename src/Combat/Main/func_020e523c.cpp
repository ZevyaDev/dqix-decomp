#include <globaldefs.h>

struct Struct_020e523c {
    char unknown_0_[8];
    int pText_8_;
};

// USA: GetNounTextAtOffset_020e523c
extern "C" ARM int GetNounTextAtOffset_020e523c(Struct_020e523c *nounTable, char *offsetAsPointer, int defaultText) {
    int isDefaultUsed = 1;
    int textOffset = (int)(offsetAsPointer - (char *)0);
    if (textOffset != -1) {
        if (nounTable->pText_8_ != 0) {
            isDefaultUsed = 0;
        }
    }
    if (isDefaultUsed == 0) {
        return nounTable->pText_8_ + textOffset;
    }
    return defaultText;
}
