#include <globaldefs.h>

struct Struct_0200e984_2 {
    unsigned int caughtObjectOffset_0_;
    unsigned char* pAcceptedType_4_;
};

// USA: MatchThrownTypeToAcceptedType_0200eff0
extern "C" ARM int MatchThrownTypeToAcceptedType_0200eff0(const unsigned char* thrownType, const unsigned char* acceptedType, Struct_0200e984_2* typeMatch) {
    const unsigned char* acceptedTypeCursor = acceptedType;
    typeMatch->caughtObjectOffset_0_ = 0;
    if (!acceptedType) return 1;
    if (*acceptedTypeCursor == 'P') {
        ++acceptedTypeCursor;
        if (*acceptedTypeCursor == 'V') ++acceptedTypeCursor;
        if (*acceptedTypeCursor == 'K') ++acceptedTypeCursor;
        if (*acceptedTypeCursor == 'v' && (*thrownType == 'P' || *thrownType == '*')) return 1;
        acceptedTypeCursor = acceptedType;
    }
    if (*thrownType == '!' || *thrownType == '*') {
        if (*thrownType++ != *acceptedTypeCursor++) return 0;
        for (;;) {
            for (;;) {
                unsigned int thrownCharacter = *thrownType;
                if (thrownCharacter != *acceptedTypeCursor++) break;
                ++thrownType;
                if (thrownCharacter == '!') {
                    unsigned int parsedOffset = 0;
                    if (*thrownType != '!') {
                        do {
                            parsedOffset = parsedOffset * 10 + *thrownType++ - '0';
                        } while (*thrownType != '!');
                    }
                    typeMatch->caughtObjectOffset_0_ = parsedOffset;
                    return 1;
                }
            }
            while (*thrownType++ != '!') {}
            while (*thrownType++ != '!') {}
            if (!*thrownType) return 0;
            acceptedTypeCursor = acceptedType + 1;
        }
    }
    while ((*thrownType == 'P' || *thrownType == 'R') && *thrownType == *acceptedTypeCursor) {
        ++acceptedTypeCursor;
        ++thrownType;
        if (*acceptedTypeCursor == 'K') {
            if (*thrownType == 'K') ++thrownType;
            ++acceptedTypeCursor;
        }
        if (*thrownType == 'K') return 0;
        const unsigned char* unqualifiedThrownType = thrownType;
        if (*acceptedTypeCursor == 'V') {
            if (*unqualifiedThrownType == 'V') ++unqualifiedThrownType;
            ++acceptedTypeCursor;
        }
        if (*unqualifiedThrownType == 'V') return 0;
        thrownType = unqualifiedThrownType;
    }
    if (*thrownType == *acceptedTypeCursor) do {
        if (!*thrownType) return 1;
    } while (*++thrownType == *++acceptedTypeCursor);
    return 0;
}
