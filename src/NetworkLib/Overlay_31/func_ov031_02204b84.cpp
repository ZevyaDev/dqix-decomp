#include <globaldefs.h>

extern "C" int ParseLeadingDecimal_ov031_02204b50(char* text, char** outDigitsEnd);

// USA: ParseDottedIPAddress_ov031_02204b84
extern "C" ARM int ParseDottedIPAddress_ov031_02204b84(char* hostName, unsigned int* outIPAddress) {
    unsigned int ipAddress = 0;
    char* text = hostName;
    int numberIndex = 0;
    do {
        char* digitsEnd;
        int number = ParseLeadingDecimal_ov031_02204b50(text, &digitsEnd);
        if (text == digitsEnd)
            return 0;
        text = digitsEnd;
        if ((unsigned int)number > 0xff)
            goto fail;
        if (numberIndex != 3) {
            unsigned char separator = *text;
            text = text + 1;
            if (separator != '.')
                goto fail;
        }
        if (numberIndex == 3) {
            if (*(unsigned char*)text != 0)
                goto fail;
        }
        goto accumulate;
fail:
        return 0;
accumulate:
        numberIndex++;
        ipAddress = number | (ipAddress << 8);
    } while (numberIndex < 4);
    *outIPAddress = ipAddress;
    return 1;
}
