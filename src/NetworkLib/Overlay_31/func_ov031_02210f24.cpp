#include <globaldefs.h>

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

extern "C" int func_020d2ff0(const char* string);

// USA: IsUsableHostName_ov031_02210f24
extern "C" ARM int IsUsableHostName_ov031_02210f24(const char* hostName) {
    if (hostName != NULL) {
        int hostNameLength = func_020d2ff0(hostName);
        if (hostNameLength > 2) {
            if (hostNameLength <= 0x40) {
                int lastIndex = hostNameLength - 1;
                int i = 1;
                if (lastIndex > 1) {
                    do {
                        if (hostName[i] == '.') {
                            return 1;
                        }
                        i++;
                    } while (i < lastIndex);
                }
            }
        }
    }
    return 0;
}
