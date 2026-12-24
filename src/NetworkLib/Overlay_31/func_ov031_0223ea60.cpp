#include <globaldefs.h>

extern const char gUserAgentFormat_ov031_0224c698[];

extern "C" int FormatToSizedBuffer_020c7170(char*, unsigned long, const char*, ...);

// USA: func_ov031_0223ea60
extern "C" ARM int func_ov031_0223ea60(char* arg0) {
    return FormatToSizedBuffer_020c7170(arg0, 0x21, gUserAgentFormat_ov031_0224c698, 3, 1);
}
