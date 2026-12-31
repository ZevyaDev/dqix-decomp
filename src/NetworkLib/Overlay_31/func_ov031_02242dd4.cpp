#include <globaldefs.h>

struct Struct_ov031_0224954c {
    unsigned int placeValues_0_[9];
};

extern Struct_ov031_0224954c gDecimalPlaceValues_ov031_0224954c;

// USA: WriteDecimalDigits_ov031_02242dd4
extern "C" ARM int WriteDecimalDigits_ov031_02242dd4(char* outText, unsigned int value) {
    Struct_ov031_0224954c placeValueTable = gDecimalPlaceValues_ov031_0224954c;
    unsigned int* placeValues = placeValueTable.placeValues_0_;
    int placeIndex;
    int digitCount = 0;
    placeIndex = 0;
    bool hasDigit = false;
    do {
        unsigned int placeValue = placeValues[placeIndex];
        if (value >= placeValue) {
            unsigned int digit = value / placeValue;
            unsigned int digitAmount = digit * placeValue;
            hasDigit = true;
            if (outText != 0) {
                outText[digitCount] = digit + '0';
            }
            value -= digitAmount;
            digitCount++;
        } else if (hasDigit != 0) {
            if (outText != 0) {
                outText[digitCount] = '0';
            }
            digitCount++;
        }
        placeIndex++;
    } while (placeIndex < 9);
    if (outText != 0) {
        outText[digitCount] = value + '0';
    }
    return digitCount + 1;
}
