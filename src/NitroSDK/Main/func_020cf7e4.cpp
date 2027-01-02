#include <globaldefs.h>

// USA: DecodeDecimalNibbles_020cf7e4
extern "C" ARM int DecodeDecimalNibbles_020cf7e4(unsigned int packedDigits) {
    int value = 0;
    int i;
    int shift;
    i = 0;
    shift = 0;
    do {
        if (((packedDigits >> shift) & 0xf) >= 0xa) {
            return 0;
        }
        i++;
        shift += 4;
    } while (i < 8);
    {
        int placeValue;
        int shift;
        int i;
        i = 0;
        shift = 0;
        placeValue = 1;
        do {
            int digit = (packedDigits >> shift) & 0xf;
            value += placeValue * digit;
            placeValue = placeValue * 10;
            i++;
            shift += 4;
        } while (i < 8);
    }
    return value;
}
