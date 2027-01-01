#include <globaldefs.h>

// USA: AddIntegerToBigNumber_ov031_0220bc18
extern "C" ARM void AddIntegerToBigNumber_ov031_0220bc18(unsigned short* sum, unsigned short* words, unsigned int addend, int wordCount) {
    int i = 0;
    if (wordCount > 0) {
        do {
            addend = addend + words[i];
            sum[i] = (unsigned short)addend;
            addend = addend >> 0x10;
            if (addend == 0) break;
            i++;
        } while (i < wordCount);
    }
    if (sum != words) {
        i++;
        if (i < wordCount) {
            do {
                sum[i] = words[i];
                i++;
            } while (i < wordCount);
        }
    }
}
