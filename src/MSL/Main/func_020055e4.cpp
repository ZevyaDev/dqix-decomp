#include <globaldefs.h>

extern const unsigned short gCharacterCodeClassTable_020e69ac[128];
extern const unsigned char data_020e692c[128];

static inline int inline_020055e4(int arg0) {
    return ((arg0 < 0) || (arg0 >= 128)) ? 0 : (int)(gCharacterCodeClassTable_020e69ac[arg0] & 0x001);
}

static inline int inline_020055e4_2(int arg0) {
    return ((arg0 < 0) || (arg0 >= 128)) ? 0 : (int)(gCharacterCodeClassTable_020e69ac[arg0] & 0x008);
}

static inline int inline_020055e4_3(int arg0) {
    return ((arg0 < 0) || (arg0 >= 128)) ? 0 : (int)(gCharacterCodeClassTable_020e69ac[arg0] & 0x100);
}

static inline int inline_020055e4_4(int arg0) {
    return ((arg0 < 0) || (arg0 >= 128)) ? arg0 : (int)(data_020e692c[arg0]);
}

enum Enum_020055e4 {
    Enum_020055e4_1 = 0x01,
    Enum_020055e4_2 = 0x02,
    Enum_020055e4_4 = 0x04,
    Enum_020055e4_8 = 0x08,
    Enum_020055e4_16 = 0x10,
    Enum_020055e4_32 = 0x20,
    Enum_020055e4_64 = 0x40
};

typedef int (*Type_020055e4)(void* arg, int c, int action);

// USA: ParseIntegerMagnitude_020055e4
extern "C" ARM unsigned long ParseIntegerMagnitude_020055e4(int numberBase, int maxLength, Type_020055e4 readOrPutBackCharacter, void* stringReader,
                                           int* outParsedLength, int* outIsNegative, int* arg6) {
    int state = Enum_020055e4_1;
    int characterCount = 0;
    int blankCount = 0;
    unsigned long value = 0;
    unsigned long maxValueBeforeMultiply = 0;
    int character;

    *outIsNegative = *arg6 = 0;

    if (numberBase < 0 || numberBase == 1 || numberBase > 36 || maxLength < 1)
        state = Enum_020055e4_64;
    else
        character = (characterCount++, readOrPutBackCharacter(stringReader, 0, 0));

    if (numberBase)
        maxValueBeforeMultiply = 0xffffffff / numberBase;

    while (characterCount <= maxLength && character != -1 && !(state & (Enum_020055e4_32 | Enum_020055e4_64))) {
        switch (state) {
            case Enum_020055e4_1:
                if (inline_020055e4_3(character)) {
                    character = (characterCount++, readOrPutBackCharacter(stringReader, 0, 0));
                    characterCount--;
                    blankCount++;
                    break;
                }

                if (character == '+')
                    character = (characterCount++, readOrPutBackCharacter(stringReader, 0, 0));
                else if (character == '-') {
                    character = (characterCount++, readOrPutBackCharacter(stringReader, 0, 0));
                    *outIsNegative = 1;
                }

                state = Enum_020055e4_2;
                break;

            case Enum_020055e4_2:
                if (numberBase == 0 || numberBase == 16) {
                    if (character == '0') {
                        state = Enum_020055e4_4;
                        character = (characterCount++, readOrPutBackCharacter(stringReader, 0, 0));
                        break;
                    }
                }

                state = Enum_020055e4_8;
                break;

            case Enum_020055e4_4:
                if (character == 'X' || character == 'x') {
                    numberBase = 16;
                    state = Enum_020055e4_8;
                    character = (characterCount++, readOrPutBackCharacter(stringReader, 0, 0));
                    break;
                }

                if (numberBase == 0)
                    numberBase = 8;

                state = Enum_020055e4_16;
                break;

            case Enum_020055e4_8:
            case Enum_020055e4_16:
                if (numberBase == 0)
                    numberBase = 10;

                if (!maxValueBeforeMultiply)
                    maxValueBeforeMultiply = 0xffffffff / numberBase;

                if (inline_020055e4_2(character)) {
                    if ((character -= '0') >= numberBase) {
                        if (state == Enum_020055e4_16)
                            state = Enum_020055e4_32;
                        else
                            state = Enum_020055e4_64;

                        character += '0';
                        break;
                    }
                } else if (!inline_020055e4(character) || (inline_020055e4_4(character) - 'A' + 10) >= numberBase) {
                    if (state == Enum_020055e4_16)
                        state = Enum_020055e4_32;
                    else
                        state = Enum_020055e4_64;

                    break;
                } else
                    character = inline_020055e4_4(character) - 'A' + 10;

                if (value > maxValueBeforeMultiply)
                    *arg6 = 1;

                value *= numberBase;

                if (character > (0xffffffff - value))
                    *arg6 = 1;

                value += character;

                state = Enum_020055e4_16;

                character = (characterCount++, readOrPutBackCharacter(stringReader, 0, 0));
                break;
        }
    }

    if (!(state & (Enum_020055e4_4 | Enum_020055e4_16 | Enum_020055e4_32))) {
        characterCount = 0;
        value = 0;
        *outParsedLength = 0;
    } else {
        characterCount--;
        *outParsedLength = characterCount + blankCount;
    }

    readOrPutBackCharacter(stringReader, character, 1);

    return value;
}
