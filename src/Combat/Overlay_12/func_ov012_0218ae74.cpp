#include <globaldefs.h>
#include "std_library_functions.h"

extern int gPageTag_ov012_0218b312;
extern "C" int BuildProfileText_02099304(const char* profile, int profileName, int profileScript, int profileScriptSize, void* profileText, int bufferSize, int profileTextFlags, void* locationText, void* titleText);

// USA: BuildProfilePageText_ov012_0218ae74
extern "C" ARM int BuildProfilePageText_ov012_0218ae74(unsigned char* profileMenu, const char* profile) {
    profileMenu[0x1335] = 1;
    int hasPageTag = 1;

    memset(*(void**)(profileMenu + 0x1374), 0, 0x960);

    BuildProfileText_02099304(profile, *(int*)(profileMenu + 0x13b0), *(int*)(profileMenu + 0x13b4), *(int*)(profileMenu + 0x13b8),
                  *(void**)(profileMenu + 0x1374), 0x960, 0, profileMenu + 0x1440, profileMenu + 0x1400);

    char* pageText = (char*)*(void**)(profileMenu + 0x1374);
    char* pageTag = strstr(pageText, (const char*)&gPageTag_ov012_0218b312);

    if (pageTag == 0) {
        hasPageTag = 0;
        profileMenu[0x14bd] = 0;
        profileMenu[0x1334] = 0;
        profileMenu[0x1335] = 0;
    } else if (profileMenu[0x14bd] == 0) {
        *pageTag = 0;
    } else {
        pageText = pageTag + strlen(*(char**)(profileMenu + 0x13b0)) + 0xb;
    }

    memset(*(void**)(profileMenu + 0x13bc), 0, 0xf2);
    unsigned int pageTextLength = strlen(pageText);
    memcpy(*(void**)(profileMenu + 0x13bc), pageText, pageTextLength);

    return hasPageTag;
}
