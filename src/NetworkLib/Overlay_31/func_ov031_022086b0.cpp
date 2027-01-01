#include <globaldefs.h>

extern "C" int GetHostNamePartLength_ov031_0220868c(const char*);

// USA: CompareHostNameWithPattern_ov031_022086b0
extern "C" ARM int CompareHostNameWithPattern_ov031_022086b0(const char* hostName, const char* namePattern) {
    for (;;) {
        char hostCharacter;
        char patternCharacter;
        while ((hostCharacter = *hostName++) == (patternCharacter = *namePattern++)) {
            if (hostCharacter == 0) return 0;
        }
        if (patternCharacter != '*') return 1;
        hostName--;
        int hostPartLength = GetHostNamePartLength_ov031_0220868c(hostName);
        int patternPartLength = GetHostNamePartLength_ov031_0220868c(namePattern);
        if (patternPartLength > hostPartLength) return 1;
        hostName += hostPartLength - patternPartLength;
    }
}
