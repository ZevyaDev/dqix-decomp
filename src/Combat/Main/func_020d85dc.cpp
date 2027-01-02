#include <globaldefs.h>

extern "C" signed char LowercaseChar_020d8550(int character);

// USA: StringStartsWithIgnoreCase_020d85dc
extern "C" ARM int StringStartsWithIgnoreCase_020d85dc(const char* string, const char* prefix) {
    if (string == 0) {
        return 0;
    }
    if (prefix == 0) {
        return 0;
    }
    if (string == prefix) {
        return 1;
    }
    signed char stringCharacter, prefixCharacter;
    while ((stringCharacter = *string) != 0 && (prefixCharacter = *prefix) != 0 && LowercaseChar_020d8550(stringCharacter) == LowercaseChar_020d8550(prefixCharacter)) {
        string++;
        prefix++;
    }
    return (*prefix == 0) ? 1 : 0;
}
